#include <iostream>
#include <string>
#include <cmath>
#include <thread>
#include <chrono>

using namespace std;
using namespace this_thread;
using namespace chrono;


void try_deligation(){

    int x{10};
    int y{20};

        x = y;
        cout << "x is " << x << " and y is " << y << endl;
        y = 100;
        cout << "x is " << x << " and y is " << y << endl;
}

int inputnumber(string text){
    cout << text;
    int x;
    cin >> x;
    return x;
}

string inputText(string promptText){
    cout << promptText;
    string text;
    cin >> text;
    return text;
}

void read_and_summerise(){

    int x = inputnumber("Declare x:");
    int y = inputnumber("Declare y:");

    cout << "The Sum is " << x+y << endl;
}


void read_and_switch_values(){

    cout << "Type x: ";
    int x;
    cin >> x;

    cout << "Type y: ";
    int y;
    cin >> y;

    cout << "x is " << x << " and y is " << y << endl;
    sleep_for(milliseconds(1000));
    cout << "Now we are going to switch the values!" << endl;
    sleep_for(milliseconds(1000));

    int oldx = x;
    x = y;
    y = oldx;

    cout << "x is " << x << " and y is " << y << endl;

}

void say_hello(){

    string first_name = inputText("Type in your first name: ");
    cout << "Thank you " << first_name;
    string last_name = inputText(", Now enter your last name: ");

    cout << "Hello " << first_name << " " << last_name << endl;
}


void increase_numbers(){

    int x{10};
    int Xplus = (x + 5);

    cout << Xplus << endl;
}

// DELCLARE ALL FUNCTIONS HERE
void entry_to_variables(){

    cout << "entry_to_variables" << endl << endl;
    read_and_summerise();

    say_hello();
    increase_numbers();
    try_deligation();
    read_and_summerise();
    read_and_switch_values();
    return;
}



























