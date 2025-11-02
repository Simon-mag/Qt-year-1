#include <iostream>
#include <string>
#include <sstream>
#include "epicFunctions.h"

using namespace std;



void test_Cin_string(){
    cout << "test Cin string..." << endl;
    while(true){
        cout << "Write a text string:";
        string text = "";
        cin >> text;
        if(text == "exit")
            break;
        cout << "You wrote: " << text << endl;
    }
}

void test_Cin_int(){
    cout << "test Cin int..." << endl;
    while(true){
        cout << "Write a number:";
        int number =0;
        cin >> number;
        if(!cin.fail()){
            cout << "You wrote: " << number << endl;
        }
        else{
            cout << "(failed reading)" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }
}



void try_floatnumbers_from_appeal(){
    const double bookprice = floatnumber_from_appeal("how many crowns does the book cost?:");
    const double pages = floatnumber_from_appeal("how many pages does the book have?:");
    const double precent_read = floatnumber_from_appeal("how many precent are you going to read?:");

    cout << "You wrote that the books price was " << bookprice <<" crowns"
         << ", and it has " << pages <<" pages"
         << ", and you are going to read " << precent_read << "%" << endl
        ;
}


void execute_calculations(string expression){
    int a, b;
    char oper;

    istringstream datastream(expression);
    datastream >> a >> oper >> b;
    bool ok = !datastream.fail();
    if(ok){
        char stupid;
        datastream >> stupid;
        ok = datastream.fail();
    }
    if(ok){
        if(oper == '+') cout << "Result: " << a+b << endl;
        else if(oper == '-') cout << "Result: " << a-b << endl;
        else if(oper == '*') cout << "Result: " << a*b << endl;
        else if(oper == '/') cout << "Result: " << a/b << endl;
        else if(oper == '%') cout << "Result: " << a%b << endl;
        else ok = false;
    }
    if(!ok)
        cout << "I don't compute" << endl;

}


void head_loop(){
    cout << "Welcome to the commando interpreter" << endl;

    while(true){
        string text_row;
        cout << ":";
        getline(cin, text_row);
        if(text_row =="")
            continue;
        if(text_row == "exit")
            break;
        execute_calculations(text_row);
    }
}




void entry_to_experiment_with_cin(){
    cout << "Entry to experimenmt with cin.. " << endl;


    head_loop();



    return;


    try_floatnumbers_from_appeal();
    test_Cin_int();
    test_Cin_string();


}
