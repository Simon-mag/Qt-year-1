#include <iostream>
#include <cmath>
#include "epicFunctions.h"

using namespace std;


void calculate_hypotenuse(double x, double y){

    double r_squared = x*x + y*y;
    double r = sqrt (r_squared);
    cout << "The sum of the squares are: " << r_squared << endl
         << "Which makes the hypotenuse value: " << r << endl;
}

void try_calling_the_hypotenuse_function(){

    cout << "try_calling_the_hypotenuse_function " << endl;

    double a = 1;
    double b = 2;
    calculate_hypotenuse(a,b);

    double x = 2;
    double y = 3;
    calculate_hypotenuse(y ,x);

    calculate_hypotenuse(30,40);

}


// DECLARE ALL FUNCTIONS HERE
void entry_to_functions_in_out(){
    cout << endl << "entry_to_functions_in_out"  << endl;

    int x = 8;
    int y = 8;
    double h = hypotenuse(x,y);

    cout << "The hypotenuse of " << x << " and " << y <<  " is " << h << endl;

}



























