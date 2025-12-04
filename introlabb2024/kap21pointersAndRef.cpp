#include <cassert>
#include <iomanip>
#include <iostream>
#include "epicFunctions.h"

using namespace std;



void experiment_with_pointers(){
    cout << "Experiment with pointers..." << endl;
    int z = 108;
    int* pZ = &z;
    cout << "pZ = " << pZ << endl;
    cout << "*pZ = " << *pZ << endl;
    *pZ = 42;
    cout << "i have now switched the value of *pZ" << endl;
    cout << "so now z = " << z << endl;

}


void practice_pointer_notation(){
    cout << "practicing with pointers" << endl;

    double x = 1.0;

    double* pX = &x;
    double** ppX = &pX;
    double*** pppX = &ppX;

    ***pppX = 2.0;

    cout << "After some pointless pointers, X should now be: " << x << endl;
    assert(x == 2.0);
    cout << "Tested with an assert" << endl;
}


void change_values(int* pA, int* pB){
    int oldA = *pA;
    *pA = *pB;
    *pB = oldA;
}

void change_values(double* pA, double* pB){
    double oldA = *pA;
    *pA = *pB;
    *pB = oldA;
}


void auto_test_of_change_values(){
    cout << "testing \"Change values\"... " << endl;

    int a =1;
    int b =2;
    change_values(&a,&b);
    assert(a==2 && b == 1);

    double x = 1.5;
    double y = 2.5;
    change_values(&x, &y);
    assert(x==2.5 && y==1.5);

    cout << "Tests were succesfull" << endl;
}



bool is_the_sameP(const char* str1, const char* str2){

    while(true){
        if(*str1 == 0 && *str2 == 0){
            return true;
        }
        if(*str1 != *str2){
            return false;
        }
        ++str1;
        ++str2;
    }
}

void convert_to_capital_lettersP(char* str){

    while(*str != 0){
        *str = toupper(*str);
        ++str;
    }
}


void convert_to_headerP(char* str){

    bool last_char_was_a_space = true;

    while(*str != 0){
        if(last_char_was_a_space){
            *str = toupper(*str);
            last_char_was_a_space = false;
        }
        else{
            *str = tolower(*str);
        }
        if(*str == ' '){
            last_char_was_a_space = true;
        }
        ++str;
    }
}

void auto_test_of_stringfunctionsP(){

    cout << "Auto test of the new pointer functions..." << endl;

    char str1[] = "Hello";
    char str2[] = "Hello";

    assert( is_the_sameP(str1, str2));
    assert(!is_the_sameP("Karate", "kARatE"));
    assert(!is_the_sameP("Karate", "K arate"));
    assert(!is_the_sameP("Karate", "Karat e"));
    assert(!is_the_sameP("Karate", "Karate   "));

    char str3[] = "abc 123 ,.- xyz";
    char str4[] = "ABC 123 ,.- XYZ";

    convert_to_capital_lettersP(str1);
    convert_to_capital_lettersP(str2);
    convert_to_capital_lettersP(str3);

    assert(is_the_sameP(str1, str2));
    assert(is_the_sameP(str3, str4));

    convert_to_headerP(str1);
    convert_to_headerP(str2);

    char str5[] = "TEST OF HEADER FUNCTION";
    char str6[] = "test of header function";
    char str7[] = "Test Of Header Function";
    char empty[]= "";

    convert_to_headerP(str5);
    convert_to_headerP(str6);
    convert_to_headerP(empty);

    assert(is_the_sameP(str1, str2));
    assert(is_the_sameP(str5, str7));
    assert(is_the_sameP(str6, str7));
    assert(is_the_sameP(empty, ""));

    cout << "Tests were Succesfull!" << endl;

}


void write_strings(const char** strings, int amount){
    for(int i = 0; i < amount; ++i){
        cout << strings[i] << endl;
    }
}


void try_writing_strings(){
    const int amount = 7;
    const char* dayname[amount] = {"monday", "tuesday",
    "wednesday", "thursday", "friday", "saturday", "sunday" };

    write_strings(dayname, amount);
}



void fill_with_value(int* pBegin, int* pEnd, int value){
    for(int*pData = pBegin; pData!=pEnd; ++pData)
        *pData = value;
}




            // Different array functions //
void write_out_array(const int* pBegin, const int* pEnd){

    for(const int* pData = pBegin; pData != pEnd; ++pData)
        cout << *pData << endl;

}


void fill_with_values(int* pBegin, int* pEnd, int value){

    for(int* pData = pBegin; pData!=pEnd; ++pData)
        *pData = value;

}

void fill_with_random_numbers(int* pBegin, int* pEnd, int smallest, int largest){

    for(int* pData = pBegin; pData !=pEnd; ++pData){
        int x = smallest + ((random_number() % (largest - smallest + 1)));
        *pData = x;
    }
}


int smallest(const int* pBegin, const int* pEnd){
    assert(pEnd - pBegin > 0);

    int smallest = *pBegin;
    const int* pData = pBegin;

    for(const int* pData = pBegin; pData != pEnd; ++pData){
        if(*pData < smallest)
            smallest = *pData;
        }
    return smallest;
}


int largest (const int* pBegin, const int* pEnd){
    assert(pEnd - pBegin > 0);

    int largest = *pBegin;
    const int* pData = pBegin;

    for(const int* pData = pBegin; pData != pEnd; ++pData){
        if(*pData > largest)
            largest = *pData;
    }
    return largest;
}


bool is_sorted(const int* pBegin, const int* pEnd){
    int start = *pBegin;

    for(const int* pData = pBegin; pData != pEnd; ++pData){
        if(start <= *pData)
            continue;
        else
            return false;
    }
    return true;
}


bool contains(const int* pBegin, const int* pEnd, int x){

    for(const int* pData = pBegin; pData != pEnd; ++pData){
        if(x == *pData)
            return true;
    }
    return false;
}



void test_of_array_functions(){
    cout << "Testing array functions..." << endl;
    const int size = 10;
    int arr[size];

    fill_with_values(&arr[0], &arr[size], 5);
    write_out_array(&arr[0], &arr[size]);

    arr[0] -=1;
    arr[size-1] +=1;
    assert(is_sorted(&arr[0], &arr[size]));

    arr[0] = 6;
    assert(!is_sorted(&arr[0], &arr[size]));

    fill_with_random_numbers(&arr[0], &arr[size], -2 , 2);
    write_out_array(&arr[0], &arr[size]);

    arr[1] = -3;
    arr[size-1] = 3;

    int s = smallest(&arr[0], &arr[size]);
    int l = largest(&arr[0], &arr[size]);
    assert(s == -3 && l ==3);

    assert(contains(&arr[0], &arr[size] ,3));

    cout << "Tests of arrays were succesfull" << endl;
}

            // Different array functions//



char* c_String_copy(const char* str){
    int length = 0;
    const char* pointer = str;

    while(*pointer !=0){
        length +=1;
        ++pointer;
    }
    char* pArr = new char[length];

    for(int i=0; i<length-1; ++i){
        pArr[i] = str[i];
    }
    return pArr;
}

char* c_string_from_demand(const char* demand){
    cout << demand;

    char str[100];
    cin >> setw(100) >> str;
    return c_String_copy(str);
}

void try_cstring_from_demand(){
    const char* first_name = c_string_from_demand("Your first name: ");
    const char* last_name = c_string_from_demand("Your last name: ");

    cout << "Hello " << first_name << " " << last_name << "!" << endl;

    delete[] first_name;
    delete[] last_name;
}

void demo_of_reference_calls(int& x){
    x*=2;
    cout << "x is now " << x << endl;
    x = 69420;
}

void try_reference_calls(){
    int a = 10;
    demo_of_reference_calls(a);
    a += 10000;
    demo_of_reference_calls(a);
    cout << "A is now " << a << endl;
}

// int* pNumber = new int;
// int* pArr = new int [1000];


void entry_to_pointers_and_ref(){

    cout << "Entry to pointers and referens" << endl;
    test_of_array_functions();
    try_writing_strings();
    return;


    try_cstring_from_demand();
    test_of_array_functions();
    auto_test_of_stringfunctionsP();
    auto_test_of_change_values();
    practice_pointer_notation();
    experiment_with_pointers();


}
