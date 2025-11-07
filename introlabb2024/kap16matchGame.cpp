#include <iostream>
#include <cstdlib>
#include <cctype>
#include "epicFunctions.h"

using namespace std;

int picks;
int cpu_pick;


string convert_match_answer(string& answer){

    answer[0] = toupper(answer[0]);
    for(size_t i=1; i<answer.size(); ++i){
        answer[i] = tolower(answer[i]);
    }
    return answer;
}


bool bool_from_match_question(string x){

    string answer;
    string question = x + " Answer (Yes or No): ";
    write_slowly(question);

    while(true){
    cin >> answer;
    answer = convert_match_answer(answer);
        if(answer == "Yes")
            return true;
        if(answer == "No")
            return false;
        if (answer != "Yes" && answer != "No"){
            cout << "Invalid response" << endl;
            continue;
        }
    }
    return false;
}


bool bool_1_or_2_players(string x){
    int answer;

    string question = x + " Answer (1 or 2): ";
    write_slowly(question);

    while(true){
        cin >> answer;
        if (answer < 1 || answer > 2){
            cout << "Invalid answer" << endl;
            continue;
        }
        else{
            if(answer == 2)
                return true;
            if(answer == 1)
                return false;
        }
    }
}


int playtable_seeder(){
    return((random_number() % 7 )+ 20);
}


string match_stringer(int x){
    string matches = "";

    for(int i=0; i<x; ++i){
        if(i % 5 == 0)
            matches.push_back(' ');
        matches.push_back('|');
    }
    return matches;
}


string choosing_round(string& matches_left){

    while(true){
        cin >> picks;
        if(matches_left.size() == 2 && picks == 2){
            cout << "Invalid amount" << endl;
            continue;
        }
        if(picks < 1 || picks > 2){
            cout << "Invalid amount" << endl;
            continue;
        }
        else{
            for(int i=0; i<picks; ++i){
                if(matches_left[matches_left.size()-1]== ' '){
                    matches_left.pop_back();
                    i -= 1;
                }
                else
                    matches_left.pop_back();
            }
            break;
        }
    }
    return matches_left;
}


string choosing_round_CPU(string& matches_left){
    cpu_pick = (random_number() % 2) + 1;
    int matches_size = matches_left.size();
    string cpu_move = "Computer takes ";

    if(matches_size == 10)
        cpu_pick = 2;
    if(matches_size == 9)
        cpu_pick = 1;
    if(matches_size == 7)
        cpu_pick = 2;
    if(matches_size == 5)
        cpu_pick = 1;
    if(matches_size == 3)
        cpu_pick = 2;
    if(matches_size == 2)
        cpu_pick = 1;

    for(int i=0; i<cpu_pick; ++i){
        if(matches_left[matches_left.size()-1]== ' '){
            matches_left.pop_back();
            i -= 1;
        }
        else
            matches_left.pop_back();
    }
    write_slowly(cpu_move);
    cout << cpu_pick << endl;
    return matches_left;
}



void play_one_player_round(){
    int playtable = playtable_seeder();
    string matches = match_stringer(playtable);
    bool player1 = true;
    string question = "(Player 1) How many do you want to take? (1 or 2): ";

    while(playtable > 0){

        cout << "Playtable:" << matches << endl;
        if(player1){
            write_slowly(question);
            choosing_round(matches);
            player1 = false;
            playtable -= picks;
            continue;
        }
        if(!player1){
            choosing_round_CPU(matches);
            player1 = true;
            playtable -= cpu_pick;
            continue;
        }
    }
    if(player1){
        cout << "Computer wins, try again" << endl;
    }
    else cout << "You win, Congratulations!" << endl;
}



void play_two_player_round(){
    int playtable = playtable_seeder();
    string matches = match_stringer(playtable);
    bool player1 = true;
    string player10 ="(Player 1) How many do you want to take? (1 or 2): ";
    string player20 ="(player 2) How many do you want to take? (1 or 2): ";

    while(playtable > 0){

        cout << "Playtable:" << matches << endl;
        if(player1){
            write_slowly(player10);
            choosing_round(matches);
            player1 = false;
            playtable -= picks;
            continue;
        }
        if(!player1){
            write_slowly(player20);
            choosing_round(matches);
            player1 = true;
            playtable -= picks;
            continue;
        }
    }
    if(player1){
        cout << "Player 2 wins, Congratulations!" << endl;
    }
    else
        cout << "Player 1 wins, Congratulations!" << endl;
}


void play_matchgame(){

    while(true){
        bool wants_to_play = bool_from_match_question("Do you want to play?");

        if(wants_to_play){
            bool mode1 = bool_1_or_2_players("1 or 2 player game");

            if(mode1){
                cout << "start game" << endl;
                play_two_player_round();
            }
            else{
                cout << "start CPU game" << endl;
                play_one_player_round();
            }
        }
        else{
            cout << "Coward..." << endl;
            break;
        }
    }
}


void entry_to_matchgame(){

    cout << "Starting matchgame..." << endl;

    play_matchgame();

    return;
}
