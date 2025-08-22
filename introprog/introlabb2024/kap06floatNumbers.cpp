#include <iostream>
#include <cmath>
#include <thread>
#include <chrono>
#include <iomanip>

using namespace std;
using namespace this_thread;
using namespace chrono;



void try_printing_of_float_numbers(){
    cout << "Try printing of float numbers" << endl;
    double number = 7.77777777777;
    cout << "The number is " << number << endl;
    cout << "With 3 value numbers it's " << setprecision(8) << number << endl;
    cout << "With 3 decimaler it's " << fixed << setprecision (3) << number << endl;
    cout << "The number is " << number << endl;

}


void calculate_book_price(){

    cout << "How much does the book cost(in kronor)?: ";
    double book_price;
    cin >> book_price;

    cout << "How many pages does the book have?: ";
    double number_of_pages;
    cin >> number_of_pages;

    cout << "How many precent of the book will you read?: ";
    double precent_read;
    cin >> precent_read;

    cout << "How many minutes does it take to read one page?: ";
    double minutes_per_page;
    cin >> minutes_per_page;

    double time_spent (number_of_pages * (minutes_per_page/60) * (precent_read/100));
    double book_cost (book_price / time_spent);

    cout << "Silence, Calculations ongoing... " << endl;
    sleep_for(seconds(5));

    cout << "I'ts estimated you will spend about " << time_spent << " Hours." << endl;
    sleep_for(seconds(3));
    cout << "The cost of the book should be " << book_cost << " kr/hour." << endl;
}


void try_infinity(){

    double zero = 0;
    double two  = 2;

    cout << endl;
    cout << "division with zero" << endl;
    cout << zero / zero << endl;
    cout << two / zero  << endl;
    cout << -two / zero << endl;

    cout << endl;
    cout << " a little play with infinity" << endl;
    double oo = two/zero;
    cout << two * oo << endl;
    cout << oo + oo << endl;
    cout << oo - oo << endl;
    cout << -oo - oo << endl;

    cout << endl;
    cout << "division with infinty" << endl;
    cout << two/oo << endl;
    cout << -two/oo << endl;
    cout << oo/oo << endl;

}




void try_comparing_float_numbers(){

    cout << " trying to compare two float numbers" << endl;
    double number1 = 0.3;
    long double number2 = 0.1 + 0.1 + 0.1;

    if (number1 == number2)
        cout << number1 << " and " << number2 << " are equal" << endl;
    else cout << number1 << " and " << number2 << " are different" << endl;

    cout << setprecision(20) << number1 << " and " << number2 << endl;
    cout << endl;

}



// Works
bool roughly_the_same(double t, double y){
    double iron = 0.001;
    if (t-y < iron && y-t < iron){
        cout << "The two numbers are roughly the same " << endl;
        return 1;
    }
    else{
        cout << "The numbers are not even close " << endl;
        return 0;
    }
}


void try_roughly_the_same(){

    cout << "testing roughly the same" << endl;
    const double epsilon = 0.0005;
    const double delta = 0.002;
    const double x = 123.5;
    bool ok1 = roughly_the_same( x, x + epsilon);
    bool ok2 = roughly_the_same( x, x-epsilon);
    bool ok3 = !roughly_the_same( x, x + delta);
    bool ok4 = !roughly_the_same(x, x - delta);

    if (ok1 && ok2 && ok3 && ok4)
        cout << "roughly the same made the tests!" << endl;
    else cout << "roughly the same has at least one BUGG!!" << endl;
    cout << endl;


}

void test_roughly_the_same (){
    cout << "trying roughly the same" << endl;
    double a = 0.3;
    double b = 0.1 + 0.1 + 0.1;
    if (roughly_the_same(a,b)) {
        cout << "a and b have roughly the same values." << endl;
        if (a==b)
            cout << "They actually have the same value" << endl;
        else
            cout << "But only almost" << endl;
    }
    else cout << "a and b are not close at all" << endl;
    cout << endl;

}




// Declare all functions here:
void entry_to_float_numbers(){

    cout << "entry_to_float_numbers" << endl;
    test_roughly_the_same();



    test_roughly_the_same();
    try_roughly_the_same();
    try_comparing_float_numbers();
    try_infinity();
    calculate_book_price();
    try_printing_of_float_numbers();
    return;

}
