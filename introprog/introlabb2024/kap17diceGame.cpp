#include <iomanip>
#include <iostream>
#include <cstdlib>
#include <cctype>
#include <chrono>
#include <thread>
#include "epicFunctions.h"

using namespace std;
using namespace this_thread;
using namespace chrono;




struct Gameinfo{
    int m_money = 100;
    int m_dicerollA;
    int m_dicerollB;
    int m_dicerollC;
    int m_profit;
};



string convert_dice_answer(string& answer){

    answer[0] = toupper(answer[0]);
    for(size_t i=1; i<answer.size(); ++i){
        answer[i] = tolower(answer[i]);
    }
    return answer;
}

bool bool_from_dice_question(const string question){

    string answer;
    cout << question << " (Yes or No): ";

    while(true){
        cin >> answer;
        answer = convert_dice_answer(answer);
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

Gameinfo dice_roller(Gameinfo& gameinfo){

    gameinfo.m_dicerollA = ( rand() % 6)+ 1;
    gameinfo.m_dicerollB = ((rand() + random_number()) % 6)+ 1;
    gameinfo.m_dicerollC = ( rand() % 6)+ 1;
    return gameinfo;

}

Gameinfo check_profit(Gameinfo& gameinfo){
    gameinfo.m_money -=10;
    int local_dice_a = gameinfo.m_dicerollA;
    int local_dice_b = gameinfo.m_dicerollB;
    int local_dice_c = gameinfo.m_dicerollC;


    if(local_dice_a != local_dice_b && local_dice_b != local_dice_c && local_dice_a != local_dice_c){
        gameinfo.m_profit = 0;
        gameinfo.m_money += gameinfo.m_profit;
        return gameinfo;
    }

    if(local_dice_a == local_dice_b || local_dice_a == local_dice_c || local_dice_b == local_dice_c){
        gameinfo.m_profit = 20;
        gameinfo.m_money += gameinfo.m_profit;
        return gameinfo;
    }

    if(local_dice_a == local_dice_b && local_dice_b == local_dice_c){
        if(local_dice_a == 6){
            gameinfo.m_profit = 100;
            gameinfo.m_money += gameinfo.m_profit;
        }
        if(local_dice_a !=6){
            gameinfo.m_profit = 50;
            gameinfo.m_money += gameinfo.m_profit;
        }
        return gameinfo;
    }
    return gameinfo;
}


void write_dices(Gameinfo& gameinfo){

    cout << "The dices was "
         << gameinfo.m_dicerollA << " "
         << gameinfo.m_dicerollB << " "
         << gameinfo.m_dicerollC << "."
         << endl << endl;

}

void write_capital(Gameinfo& gameinfo){

    if(gameinfo.m_money < 0)
        gameinfo.m_money =0;
    cout << "You won " << gameinfo.m_profit
         << " dollars and now have " << gameinfo.m_money
         << " left to play for." << endl << endl;

}


void dice_game(Gameinfo& gameinfo){

    dice_roller(gameinfo);
    write_dices(gameinfo);
    sleep_for(seconds(1));
    check_profit(gameinfo);
    write_capital(gameinfo);
}



void play_dicegame(){
    Gameinfo gameinfo;

    cout << "You have " << gameinfo.m_money << " dollars." << endl;


    while(true){
        if(gameinfo.m_money >= 10){
            bool wants_to_play = bool_from_dice_question("Do you want to play?");
            if(wants_to_play){
                cout << "Okay, lets roll!" << endl;
                sleep_for(seconds(1));
                dice_game(gameinfo);
            }
            else{
                cout << endl << "Good on you for adressing your gambling problems"
                     << endl << endl;
                break;
            }
        }
        else{
            cout << "Sorry you don't have enough money"
                 << endl << endl;
            break;
        }
    }
}



void write_analasys_of_dicegame(){

    Gameinfo gameinfo;
    int million = 1000000;
    double median = 0;

    for(int i=0; i<million; ++i){
        dice_roller(gameinfo);
        check_profit(gameinfo);
        median += (gameinfo.m_profit - 10);
    }
    median = median / million;
    cout << "After 1 million playrounds, we end up with a profit/loss of: " << gameinfo.m_money
         << " dollars" << endl << "with an average profit per round of: " << setprecision(3) << median << endl;
}



void entry_to_dicegame(){
    cout << "Starting dicegame..." << endl;

    write_analasys_of_dicegame();

    return;

    write_analasys_of_dicegame();
    play_dicegame();


}
