#include <iomanip>
#include <iostream>
#include <string>
#include <cstdlib>
#include <array>
#include <cassert>
#include <thread>
#include <chrono>
#include "epicFunctions.h"


using namespace std;

struct Yatzyhand{
    array<int,5> m_values;
};

struct Histogram{
    array<int,7> m_amount;
};

struct Playtable{
    int m_pair = 0;
    int m_twopair = 0;
    int m_triplett = 0;
    int m_house = 0;
    int m_small_ladder = 0;
    int m_big_ladder = 0;
    int m_four_of_a_kind = 0;
    int m_five_of_a_kind = 0;
    string m_blank = " ";
};

struct Alreadyused{
    bool m_pair = false;
    bool m_twopair = false;
    bool m_triplett = false;
    bool m_house = false;
    bool m_small_ladder = false;
    bool m_big_ladder = false;
    bool m_four_of_a_kind = false;
    bool m_five_of_a_kind = false;
};

struct Scoreboard{
    string m_pair = " ";
    string m_twopair = " ";
    string m_triplett = " ";
    string m_house = " ";
    string m_small_ladder = " ";
    string m_big_ladder = " ";
    string m_four_of_a_kind = " ";
    string m_five_of_a_kind = " ";
};


bool player1 = true;
Alreadyused already_used_CPU;
Scoreboard scoreboard_CPU;
Alreadyused already_used_player1;
Scoreboard scoreboard_player1;


Histogram histo_from_hand(Yatzyhand yatzyhand){

    Histogram filled_out_histo{{0,0,0,0,0,0,0}};

    for(size_t i=0; i<yatzyhand.m_values.size(); ++i){
        filled_out_histo.m_amount[yatzyhand.m_values[i]] +=1;
    }
    return filled_out_histo;
}



int value_from_pair(const Yatzyhand& yatzyhand){

    Histogram histo = histo_from_hand(yatzyhand);

    for(int value=6; value >= 1; value -=1)
        if(histo.m_amount[value] >= 2)
            return 2* value;
    return 0;
}


int value_from_twopair(const Yatzyhand& yatzyhand){
    int pairs=0;
    int pair2=0;
    int sum =0;
    Histogram histo = histo_from_hand(yatzyhand);

    for(int value =6; value >=1; value -=1){
        if(histo.m_amount[value] >= 2){
            pairs +=1;
            sum += 2*value;
        }
        if(histo.m_amount[value] >= 4)
            return 4*value;
    }
    if(pairs == 2)
        return sum;
    return 0;
}

int value_from_triplett(const Yatzyhand& yatzyhand){

    Histogram histo = histo_from_hand(yatzyhand);

    for(int value=6; value >= 1; value -=1)
        if(histo.m_amount[value] >= 3)
            return 3* value;
    return 0;
}

int value_from_small_ladder(const Yatzyhand& yatzyhand){

    Histogram histo = histo_from_hand(yatzyhand);
    if(histo.m_amount[1] == 1 && histo.m_amount[2] == 1 && histo.m_amount[3] == 1 &&
       histo.m_amount[4] == 1 && histo.m_amount[5] == 1 && histo.m_amount[6] == 0)
        return 15;
    return 0;
}

int value_from_big_ladder(const Yatzyhand& yatzyhand){

     Histogram histo = histo_from_hand(yatzyhand);
    if(histo.m_amount[1] == 0 && histo.m_amount[2] == 1 && histo.m_amount[3] == 1 &&
        histo.m_amount[4] == 1 && histo.m_amount[5] == 1 && histo.m_amount[6] == 1)
        return 20;
    return 0;
}

int value_from_house(const Yatzyhand& yatzyhand){
    int two=0;
    int three =0;
    int value_two =0;
    int value_three =0;
    Histogram histo = histo_from_hand(yatzyhand);

    for(int value=6; value >= 1; value -=1){
        if(histo.m_amount[value] == 3){
            three = value*3;
            value_three = histo.m_amount[value];
        }
    }
    for(int value=6; value >= 1; value -=1){
        if(histo.m_amount[value] == 2){
            two = value*2;
            value_two = histo.m_amount[value];
        }
    }
    if (value_three == 3 && value_two == 2)
        return (two+three);
    else
    return 0;
}

int value_from_four(const Yatzyhand& yatzyhand){

    Histogram histo = histo_from_hand(yatzyhand);

    for(int value=6; value >= 1; value -=1)
        if(histo.m_amount[value] >= 4)
            return 4 * value;
    return 0;
}

int value_from_yatzy(const Yatzyhand& yatzyhand){

    Histogram histo = histo_from_hand(yatzyhand);

    for(int value=6; value >= 1; value -=1)
        if(histo.m_amount[value] >= 5)
            return 50;
    return 0;
}


Yatzyhand yatzy_filler(Yatzyhand hand, int smallest, int largest){

    for(size_t i=0; i < hand.m_values.size(); ++i){
        int x = smallest + (((rand()*random_number()) % (largest - smallest+ 1)));
        if(smallest <= x && x <= largest)
            hand.m_values[i] += x;
    }
    return hand;
}

int sum_from_game(Playtable& sum){
    return (sum.m_pair + sum.m_twopair + sum.m_triplett +
            sum.m_house + sum.m_small_ladder + sum.m_big_ladder +
            sum.m_four_of_a_kind + sum.m_five_of_a_kind);
}


void print_yatzy_table(Playtable& playtable1, Playtable& playtableCPU){

    cout<< "----------------------------------" << endl
        << "Hand             Computer  Player" << endl
        << "----------------------------------" << endl
        << setw(17) << "Pair(1)"            << '\t' << scoreboard_CPU.m_pair <<           '\t' << scoreboard_player1.m_pair           << endl
        << setw(17) << "Twopair(2)"         << '\t' << scoreboard_CPU.m_twopair <<        '\t' << scoreboard_player1.m_twopair        << endl
        << setw(17) << "Three of kind(3)"   << '\t' << scoreboard_CPU.m_triplett <<       '\t' << scoreboard_player1.m_triplett       << endl
        << setw(17) << "House(4)"           << '\t' << scoreboard_CPU.m_house <<          '\t' << scoreboard_player1.m_house          << endl
        << setw(17) << "Small ladder(5)"    << '\t' << scoreboard_CPU.m_small_ladder <<   '\t' << scoreboard_player1.m_small_ladder   << endl
        << setw(17) << "Big ladder(6)"      << '\t' << scoreboard_CPU.m_big_ladder <<     '\t' << scoreboard_player1.m_big_ladder     << endl
        << setw(17) << "Four of kind(7)"    << '\t' << scoreboard_CPU.m_four_of_a_kind << '\t' << scoreboard_player1.m_four_of_a_kind << endl
        << setw(17) << "Yatzy(8)"           << '\t' << scoreboard_CPU.m_five_of_a_kind << '\t' << scoreboard_player1.m_five_of_a_kind << endl
        << "----------------------------------" << endl
        << setw(17) << "Sum"                << '\t' << sum_from_game(playtableCPU) <<   '\t' << sum_from_game(playtable1) << endl
        << "----------------------------------" << endl;

}

void print_yatzy_throw(const Yatzyhand dices){
    write_slowly("Your dice throw resulted in ");
    for(size_t i=0; i < dices.m_values.size(); i++){
        cout << "[" << dices.m_values[i] << "] ";
    }
    cout << endl;
}

void choose_hand_type1(Yatzyhand& yatzyhand, Playtable& playtable){
    int handtype;
    write_slowly("What handtype do you choose?: ");

    while(true){
        cin >> handtype;

        if(handtype == 1){
            if (already_used_player1.m_pair){
                cout << "Already used, try again:" ;
                continue;
            }
            else{
                playtable.m_pair = value_from_pair(yatzyhand);
                scoreboard_player1.m_pair = to_string(playtable.m_pair);
                already_used_player1.m_pair = true;
                break;
            }
        }
        if(handtype == 2){
            if (already_used_player1.m_twopair){
                cout << "Already used, try again:" ;
                continue;
            }
            else{
                playtable.m_twopair = value_from_twopair(yatzyhand);
                scoreboard_player1.m_twopair = to_string(playtable.m_twopair);
                already_used_player1.m_twopair = true;
                break;

            }
        }
        if(handtype == 3){
            if (already_used_player1.m_triplett){
                cout << "Already used, try again:" ;
                continue;
            }
            else{
                playtable.m_triplett = value_from_triplett(yatzyhand);
                scoreboard_player1.m_triplett = to_string(playtable.m_triplett);
                already_used_player1.m_triplett = true;
                break;

            }
        }
        if(handtype == 4){
            if (already_used_player1.m_house){
                cout << "Already used, try again:" ;
                continue;
            }
            else{
                playtable.m_house = value_from_house(yatzyhand);
                scoreboard_player1.m_house = to_string(playtable.m_house);
                already_used_player1.m_house = true;
                break;

            }
        }
        if(handtype == 5 ){
            if (already_used_player1.m_small_ladder){
                cout << "Already used, try again:" ;
                continue;
            }
            else{
                playtable.m_small_ladder = value_from_small_ladder(yatzyhand);
                scoreboard_player1.m_small_ladder = to_string(playtable.m_small_ladder);
                already_used_player1.m_small_ladder = true;
                break;

            }
        }
        if(handtype == 6){
            if (already_used_player1.m_big_ladder){
                cout << "Already used, try again:" ;
                continue;
            }
            else{
                playtable.m_big_ladder = value_from_big_ladder(yatzyhand);
                scoreboard_player1.m_big_ladder = to_string(playtable.m_big_ladder);
                already_used_player1.m_big_ladder = true;
                break;

            }
        }
        if(handtype == 7){
            if (already_used_player1.m_four_of_a_kind){
                cout << "Already used, try again:" ;
                continue;
            }
            else{
                playtable.m_four_of_a_kind = value_from_four(yatzyhand);
                scoreboard_player1.m_four_of_a_kind = to_string(playtable.m_four_of_a_kind);
                already_used_player1.m_four_of_a_kind = true;
                break;

            }
        }
        if(handtype == 8){
            if (already_used_player1.m_five_of_a_kind){
                cout << "Already used, try again:" ;
                continue;
            }
            else{
                playtable.m_five_of_a_kind = value_from_yatzy(yatzyhand);
                scoreboard_player1.m_five_of_a_kind = to_string(playtable.m_five_of_a_kind);
                already_used_player1.m_five_of_a_kind = true;
                break;

            }
        }
    }
}



void choose_hand_typeCPU(Yatzyhand& yatzyhand, Playtable& playtable){

    while(true){
        int choice = 1 + ((rand()*random_number()) % (8));

        if(choice == 1){
            if (already_used_CPU.m_pair)
                continue;
            else{
                playtable.m_pair = value_from_pair(yatzyhand);
                scoreboard_CPU.m_pair = to_string(playtable.m_pair);
                already_used_CPU.m_pair = true;
                break;

            }
        }
        if(choice == 2){
            if (already_used_CPU.m_twopair)
                continue;
            else{
                playtable.m_twopair = value_from_twopair(yatzyhand);
                scoreboard_CPU.m_twopair = to_string(playtable.m_twopair);
                already_used_CPU.m_twopair = true;
                break;

            }
        }
        if(choice == 3){
            if (already_used_CPU.m_triplett)
                continue;
            else{
                playtable.m_triplett = value_from_triplett(yatzyhand);
                scoreboard_CPU.m_triplett = to_string(playtable.m_triplett);
                already_used_CPU.m_triplett = true;
                break;

            }
        }
        if(choice == 4){
            if (already_used_CPU.m_house)
                continue;
            else{
                playtable.m_house = value_from_house(yatzyhand);
                scoreboard_CPU.m_house = to_string(playtable.m_house);
                already_used_CPU.m_house = true;
                break;

            }
        }
        if(choice == 5){
            if (already_used_CPU.m_small_ladder)
                continue;
            else{
                playtable.m_small_ladder = value_from_small_ladder(yatzyhand);
                scoreboard_CPU.m_small_ladder = to_string(playtable.m_small_ladder);
                already_used_CPU.m_small_ladder = true;
                break;

            }
        }
        if(choice == 6){
            if (already_used_CPU.m_big_ladder)
                continue;
            else{
                playtable.m_big_ladder = value_from_big_ladder(yatzyhand);
                scoreboard_CPU.m_big_ladder = to_string(playtable.m_big_ladder);
                already_used_CPU.m_big_ladder = true;
                break;

            }
        }
        if(choice == 7){
            if (already_used_CPU.m_four_of_a_kind)
                continue;
            else{
                playtable.m_four_of_a_kind = value_from_four(yatzyhand);
                scoreboard_CPU.m_four_of_a_kind = to_string(playtable.m_four_of_a_kind);
                already_used_CPU.m_four_of_a_kind = true;
                break;

            }
        }
        if(choice == 8){
            if (already_used_CPU.m_five_of_a_kind)
                continue;
            else{
                playtable.m_five_of_a_kind = value_from_yatzy(yatzyhand);
                scoreboard_CPU.m_five_of_a_kind = to_string(playtable.m_five_of_a_kind);
                already_used_CPU.m_five_of_a_kind = true;
                break;

            }
        }
        break;
    }
}


void play_yatzy_round(){
    Playtable playtable1;
    Playtable playtableCPU;
    int turns = 0;

    while(turns < 8){
        print_yatzy_table(playtable1, playtableCPU);
        if(player1){
            cout << "(Press Enter): "; cin.get();

            Yatzyhand yatzyhand{{0,0,0,0,0}};
            yatzyhand = yatzy_filler(yatzyhand,1,6);

            print_yatzy_throw(yatzyhand);

            choose_hand_type1(yatzyhand,playtable1);

            player1 = false;
        }

        if(!player1){

            Yatzyhand yatzyhand{{0,0,0,0,0}};
            yatzyhand = yatzy_filler(yatzyhand,1,6);
            write_slowly("Computers turn..."); cout << endl <<endl;

            choose_hand_typeCPU(yatzyhand,playtableCPU);

            this_thread::sleep_for(chrono::seconds(1));

            turns +=1;
            player1 = true;
        }
    }
    if(sum_from_game(playtable1) > sum_from_game(playtableCPU)){
        cout << "You win congrats!!" << endl;
    }
    else
        cout << "You lost, sorry..." << endl;
}


void entry_to_yatzy(){
    cout << "Entry to yatzy game" << endl;


    play_yatzy_round();
    return;
}
