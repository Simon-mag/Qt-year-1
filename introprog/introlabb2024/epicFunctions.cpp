#include <iostream>
#include <cstdlib>
#include <cctype>
#include <chrono>
#include <thread>
#include <cmath>
#include "epicFunctions.h"

using namespace std;
using namespace this_thread;
using namespace chrono;

//void seed_number2(){
//srand(static_cast<unsigned>(time(nullptr)));}

unsigned int random_number(){
    int i=0;
    unsigned int PSEUDONUMBER;
    while(i < 5){
        PSEUDONUMBER = time(nullptr) + rand();
        PSEUDONUMBER = 1664525 * PSEUDONUMBER + 1013904223;
        i+=2;
    }
    return PSEUDONUMBER;
}

void LOG(double out){
    cout << out << '\n';
}


void write_slowly(const string& s){
    for(size_t i=0; i<s.size(); ++i){
        cout << s[i] << flush;
        sleep_for(isspace(s[i]) ? milliseconds(90) : milliseconds(30));
    }
    cout << endl;
}

double hypotenuse(double x, double y){
    return sqrt (x*x + y*y);
}

void switch_values(int& x, int& y){
    int oldX = x;
    x = y;
    y = oldX;
}

double floatnumber_from_appeal(const string& appeal){
    double number_from_terminal = 0.0;
    cout << appeal;
    while(true){
        if(cin >> number_from_terminal){
            return number_from_terminal;
        }
        else{
            cout << "Input invalid! try again..." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }

}
