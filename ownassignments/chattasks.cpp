#include <iostream>

using namespace std;


bool valid_salary(double x){
    if (x >= 0)
        return true;
    return false;
}
bool valid_tax(double x){
    if(x >= 0 && x <= 100)
        return true;
    return false;
}

double salary_after_tax(double salary, double tax){
    return salary * (1-(tax/100));
}


void calculate_salary(){
    double salary{0};
    while(true){
        cout << "State your salary :";
        cin >> salary;
        if(valid_salary(salary))
            break;
        else
            cout << "invalid amount" << endl;
    }


    double tax =0;
    while(true){
        cout << "State how much tax you pay (in procent):";
        cin >> tax;
        if(valid_tax(tax))
            break;
        else
            cout << "invalid amount" << endl;
    }

    double salary_in_pocket = salary_after_tax(salary,tax);

    cout << "Your salary is: " << salary << " kr" << endl
         << "your tax is: " << tax << "%" << endl
         << "The amount you get is: " << salary_in_pocket << "kr" << endl;

}

bool primenumber_counter(int number){

    if(number == 1)
        return false;
    for(int divider=2; divider * divider <= number; ++divider){
        if(number % divider == 0)
            return false;
    }
        return true;
}


void primenumber_checker(){

    int start, end;
    cout << "Input start and end of range: ";
    while(true){
        cin >> start >> end;
        if(cin.fail() || (start <= 0 || end < start)){
            cout <<"input failed, please enter a positive number, with start <= end" << endl << ":";
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }
        else
            break;
    }
    cout << "The primenumbers between " << start << " and " << end << " is:" << endl;

    bool found = false;
    for(int i=start; i<=end; ++i){
        if(primenumber_counter(i)){
            cout << i << " ";
            found = true;
        }
    }
    if(!found)
        cout << "No primenumbers found" << endl;
    cout << endl;
}


void cin_clearer(){
    cin.clear();
    cin.ignore(1000, '\n');
}

double number_data_from_user(){
    double number;

    while(true){
        cout << ": ";
        cin >> number;

        if(cin.fail()){
            cout << "not a number... "<< endl;
            cin_clearer();
            continue;
        }
        return number;
    }

}

char operation_from_user(double& x, double& y){
    char t;

    while(true){
        cin >> t;

        if(cin.fail())
        {
            cout << "wrong input..." << '\n' << "try again(+ - / *) : ";
            cin_clearer();
            continue;
        }
        if(t == '/' && y == 0){
            cout << "You can not divide by zero..." << '\n' << "try again : ";
            cin_clearer();
            continue;
        }
        if(t == '+' || t == '-' || t == '/' || t == '*')
            return t;
        else{
            cout << "wrong input..." << '\n' << "try again(+ - / *) : ";
            cin_clearer();
            continue;
        }
    }
}

double calculate(double& x, double& y, char& operation){
    switch(operation){
    case '+':
        return (x + y);
    case '-':
        return (x - y);
    case '/':
        return (x / y);
    case '*':
        return (x * y);
    default:
        return 0;
    }
}

void calculator(){
    double x,y;
    char operation;
    cout << "Enter the first number";
    x = number_data_from_user();
    cout << "Enter the second number";
    y = number_data_from_user();

    cout << "Choose an operation(+ - / *): ";
    operation = operation_from_user(x,y);

    cout << "the result of " << x << " " << operation << " " << y << " is " << calculate(x,y,operation) << endl;

}


void chattasks(){

    cout << "Testing my own assignments..." << endl;

    calculator();

    return ;


    primenumber_checker();

    calculate_salary();


}
