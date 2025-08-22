#include <iostream>
#include "epicFunctions.h"

using namespace std;




int GLOBAL_VARIABLE{0};


void funcC(){
    int x{7};
    cout << &x << endl;
    cout << "funcC:  x is " << x << endl;
    cout << "funcC:  Global Variable is " << GLOBAL_VARIABLE << endl;

    GLOBAL_VARIABLE = 77;
}

void funcB(){
    int x{5};
    GLOBAL_VARIABLE = 15;

    cout << "funcB:  x is " << x << endl;
    cout << "funcB:  Global Variable is " << GLOBAL_VARIABLE << endl;

    funcC();

    cout << "funcB:  x is " << x << endl;
    cout << "funcB:  Global Variable is " << GLOBAL_VARIABLE << endl;
}


void funcA(){

    funcB();
    funcC();

    cout << "funcA:  Global Variable lagras på adress: "
         << &GLOBAL_VARIABLE << endl;
}




void use_static(){
    static int a{42};

    cout << "first " << a << " ";
    a += 108;
    cout << "then " << a << endl;
}



// DELCLARE ALL FUNCTIONS HERE
void entry_to_more_variables(){

    cout << "Entry to more varables" <<  endl;


    return;
    use_static();
    funcA();

}
