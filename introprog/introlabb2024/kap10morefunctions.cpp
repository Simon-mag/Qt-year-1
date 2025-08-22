#include <iostream>
#include <cassert>
#include "epicFunctions.h"

using namespace std;



void demo_of_reference_call(int& x){
    x *=2;
    cout << "x is now: " << x << endl;
}

void try_reference_call(){
    int a = 10 ;
    demo_of_reference_call(a);
    cout << "a is now: " << a << endl;
    demo_of_reference_call(a);
    cout << "a is now: " << a << endl;

}


/***************************************************************************
 This functions switches the value of two numbers a and b with eachother,
 writes out the new switched numbers and finaly checks the two varables if
 they have the correct numbers.
***************************************************************************/

void try_changing_values(){
    int a {42};
    int b {108};
    switch_values(a,b);
    cout << "a is now " << a << endl;
    cout << "b is now " << b << endl;
    assert ( a ==108 && b == 42);
}



// DELCLARE ALL FUNCTIONS HERE
void entry_to_more_functions(){

    cout << "Entry to more functions" <<  endl;

    try_changing_values();
    return;

    try_reference_call();



}
