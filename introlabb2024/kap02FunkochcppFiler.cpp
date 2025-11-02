#include <cassert>
#include <iostream>
#include <thread>
#include <chrono>
#include <cassert>


using namespace std;
using namespace this_thread;
using namespace chrono;


void count_to_three(){

    sleep_for (milliseconds(500));
    cout << "ONE" << endl;
    sleep_for (milliseconds(500));
    cout << "TWO" << endl ;
    sleep_for (milliseconds(1000));
    cout << "THREE" << endl ;
    sleep_for (milliseconds(500));
}


void count_to_four(){;

    count_to_three();
    sleep_for (milliseconds(500));
    cout << "FOUR" << endl;
}


// DELCLARE ALL FUNCTIONS HERE
void entry_to_functions_and_cppfiles(){

    cout << "Entry to functions and cpp files" <<  endl;

    count_to_three();
    count_to_four();
    return;

}


