#include <cassert>
#include <iostream>

using namespace std;



void try_changing_values(int& a, int& b , int arr[], int elements){
    a = 42;
    b = 42;
    for(int i=0; i<elements; ++i) {
        arr[i] = 42;
    }
}


void call_try_changing_values(){
    int a =0;
    int b =0;
    int arr[2]{0,0};
    try_changing_values(a, b, arr, 2);
    cout << "a=" << a << ", b= " << b
         << ",arr[]=" << arr[0] << "," << arr[1] << endl;
}


void demo_of_Cstring(){

    cout << "demo of the built in string...." << endl;

    char string0 [6]{72, 101, 108, 108, 111, 0};
    char string1 [6]{'H', 'e', 'l', 'l', 'o' ,0};
    char string2 [] {'H', 'e', 'l', 'l', 'o' ,0};
    char string3 [] = "Hello";
    char string4 []{"Hello"};

    cout << "0: " << string0 << endl;
    cout << "1: " << string1 << endl;
    cout << "2: " << string2 << endl;
    cout << "3: " << string3 << endl;
    cout << "4: " << string4 << endl;
    cout << "5: " << "Hello" << endl;

    cout << "Demo of UTF8" << endl;

    char string[] = "ABC 012 XYZ";

    cout << string << endl;

    for(int i=0; string[i] !=0; ++i){
        int whole_number = string[i];
        cout << whole_number << " " ;
    }
    cout << endl;
}


bool is_the_same(const char str1[], const char str2[]){
    int x = 0;

    while(true){
        if(str1[x] == 0 && str2[x] == 0){
            return true;
        }
        if(str1[x] != str2[x]){
            return false;
        }
        x+=1;
    }
}


void auto_test_of_is_the_same(){
    cout << "Testing the \"is the same\" funtion " << endl;
    char str1[] = "abc";
    char str2[] = "abc";

    assert(is_the_same(str1, str2));
    assert(!is_the_same("abc d" , "abcd"));
    assert(is_the_same("abc   d" , "abc   d"));
    assert(!is_the_same("abcd" , "abc d"));
    assert(!is_the_same("abcd" , "Xbcd"));
    assert(!is_the_same("abcd" , "abcX"));

    cout << "Tests were succesfull" << endl;
}

void convert_to_capital_letters(char str[]){
    int z = 0;
    while(true){
        if(str[z] == 0)
            break;
        str[z] = toupper(str[z]);
        z +=1;
    }
}


void testing_of_convert_to_capital_letters(){

    cout << "Testing \"Convert to capital letters\"..." << endl;

    char str1[] = "abc ABC 123 ,.- xyz";
    char str2[] = "ABC ABC 123 ,.- XYZ";

    convert_to_capital_letters(str1);
    assert(is_the_same(str1, str2));

    cout << "Tests were succesfull" << endl;
}

void convert_to_header(char str[]){
    bool last_char_was_a_space = true;
    int i = 0;

    while(str[i] != 0){
        if(last_char_was_a_space){
            str[i] = toupper(str[i]);
            last_char_was_a_space = false;
        }
        else
            str[i] = tolower(str[i]);

        if(str[i] == ' ')
            last_char_was_a_space = true;
        ++i;
    }
}


void auto_test_of_convert_to_header(){
    cout << "Testing \"Convert to header\"..." << endl;

    char str1[] = "this is a test";
    char str2[] = "THIS IS A TEST";

    char header[] = "This Is A Test";

    convert_to_header(str1);
    convert_to_header(str2);

    assert(is_the_same(str1, header));
    assert(is_the_same(str2, header));

    cout << "Tests were succesfull!" << endl;


}


void entry_to_Carray_and_Cstring(){

    cout << "Entry to new C strings and C arrays" << endl;


    auto_test_of_is_the_same();
    return;



    auto_test_of_is_the_same();
    demo_of_Cstring();
    call_try_changing_values();

}
