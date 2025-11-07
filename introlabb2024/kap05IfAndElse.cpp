#include <iostream>
#include <cassert>
using namespace std;


void comment_on_temperature (double temp){

    cout << "today it's " << temp << " Degrees outside" << endl;
    if (temp>25){
        cout << "You should drink some water" << endl;
        if (temp>40)
            cout << "You should stay inside" << endl;
        else cout << "perfect day for an activity" << endl;
    }
    else cout << "Put on a jacket" << endl;
    cout << "Have a good day" << endl;

}



int time_of_day;
const int max_number_of_cofee_cups = (time_of_day < 18 ? 2 : 1);


void problemcode2(){
    double summa = 3 + 5 + 4 + 3;
    int antalTermer = 4;
    if (antalTermer == 0)
        cout << "The median cant be calculated" << endl;
    else {
        double medelvarde = summa/antalTermer;
        cout << "The median is " << medelvarde << endl;
    }
}


bool is_adult (int age) {
    if (age >= 18)
        return true;
    else return false;
}

bool t1(){ cout << "t1 " ; return true;}
bool t2(){ cout << "t2 " ; return true;}
bool f1(){ cout << "f1 " ; return false;}
bool f2(){ cout << "f2 " ; return false;}

void try_bool_expressions(){
    cout << "Testing boolian expressions" << endl;

    bool b1 = t1() && (t2()||f1());
    cout << "Result " << b1 << endl;
    bool b2 = t1() || t2() || f1();
    cout << "Result " << b2 << endl;
    bool b3 = f1() && (t1() && !f2()) && t2();
    cout << "Result " << b3 << endl;
}


//TRY TO BUY BEER

bool have_passport(){
    cout << "Do you have a passport (yes/no)? ";
    string answer;
    cin >> answer;
    return (answer == "yes");

}

bool have_drives_licence(){
    cout << "Do you have a drivers licence (yes/no)? ";
    string answer;
    cin >> answer;
    return (answer == "yes");
}

int age(){
    cout << "your age: ";
    int age;
    cin >> age;
    return age;
}

bool can_buy_beer(){
    return age() >= 20 && (have_passport() || have_drives_licence());
}

bool can_buy_beer_v2(){
    cout << "I would like to buy beer" << endl;
    cout << "What is your age? " << endl;
    int age; cin >> age;
    if (age >= 20){
        cout << "Do you have a passport? " << endl;
        string passport; cin >> passport;
        if (passport == "yes"){
            return true;
        }
        else cout << "Do you have a drivers licence? " << endl;
                string driverslicence; cin >> driverslicence;
                if (driverslicence == "yes"){
                    return true;
                }
                    else return false;
    }
    else
        return false;
}


void try_to_buy_beer(){
    cout << "Trying to buy beer" << endl;
    if (can_buy_beer_v2())
        cout << "Congratulations, You bought beer" << endl;
    else cout << "Tea is also good" << endl;

}


// example on a switch

void switches( ){

    int tal = 69;

    switch (tal) {
    case 1: cout << "one" ;
        break;
    case 2: cout << "two" ;
        break;
    case 3: cout << "three";
        break;
    default: cout << tal << endl;
    }
}



// Declare functions here:
void entry_to_if_and_else(){

    cout << "entry_to_if_and_else" << endl << endl;


    switches();
    try_to_buy_beer();
    can_buy_beer_v2();
    try_bool_expressions();
    problemcode2();
    comment_on_temperature(50);
return;
}
