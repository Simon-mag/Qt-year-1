#include <iostream>
#include <string>
#include <cassert>
#include <cctype>

using namespace std;




void experiment_with_char(){
    cout << "Experiment with char...." << endl;

    char ch1='R' ;
    char ch2= 82;
    int i1 = 'R' ;
    int i2 = 82;

    cout << ch1 << endl;
    cout << ch2 << endl;
    cout << i1 << endl;
    cout << i2 << endl;
}

void write_some_ASCII_signs(){
    cout << "Write some ASCII signs" << endl;

    for (int ascii = 'a'-5 ; ascii <= 'z' +5; ++ascii){
        char sign = ascii;

        cout << ascii << "\t" << sign << "\a" << endl;
    }
}


void string_demo (){
    string str1 = "ABC";
    cout << str1 << " has the size " << str1.size() << endl;
    cout << "str1[0] == " << str1[0] << "\n"<< endl;
    string str2= "ÅÄÖ";
    cout << str2 << " has the size " << str2.size() << "\n" ;
    cout << "str2[0] == " << str2[0] << endl;

}

void string_demo2(){
    string name = "simon";
    name[0] = toupper(name[0]);
    string last_name = "magnusson";
    last_name[0] = toupper(last_name[0]);
    cout << name << "\n";
    string full_name = name + " " + last_name;
    cout << full_name << endl;

    name += " ";
    name += last_name;
    cout << name << endl;
}

void string_demo3 (){
    string str = "A good day to millie walking!" ;
    for(size_t i=0; i < str.size(); ++i){
        cout << str[i] << "-";
    }
    cout << endl;

}


//Convert string into a copy with only big letters//

string big_string(const string& str){
    string big_str =str;
    for (size_t i=0; i < str.size(); ++i){
        big_str[i] = toupper(str[i]);
    }
    return big_str;
}


void try_big_string(){
    cout << "Trying big string" << endl;
    assert(big_string("Hello STAND uP ,.- stop") == "HELLO STAND UP ,.- STOP");

    cout << "Test were succesful" << endl;
}


            //convert string into a copy that start every word with a big letter//
string head_string(const string& str){
    string header = str;
    bool last_character_was_a_space = true;
    for (size_t i =0; i < str.size(); ++i){
        if(header[i] == ' '){
            last_character_was_a_space = true;
            continue;
        }
        else{
            if (last_character_was_a_space){
                header[i] = toupper(header[i]);
                last_character_was_a_space = false;
            }
            else{
                header[i] = tolower(header[i]);
                last_character_was_a_space = false;
            }
        }
    }
    return header;
}

void try_head_string(){
    cout << "Trying head string " << endl;
    assert(head_string("welcome everyone TO THE MEETING") == "Welcome Everyone To The Meeting");
    assert(head_string("WELCOME EVERYONE TO THE MEETING") == "Welcome Everyone To The Meeting");
    assert(head_string("") == "");
    cout << "The tests were succesfull" << endl;
}


string reduced (const string& str){
    string reduced = "";
    bool last_character_was_a_space = false;

    for (size_t i = 0; i < str.size(); ++i){
        if (str[i] == ' '){
            if(last_character_was_a_space){
                last_character_was_a_space = true;
                continue;
            }
            else{
                reduced += " ";
                last_character_was_a_space = true;
            }
        }
        else {
            reduced += str[i];
            last_character_was_a_space = false;
        }
    }
    return reduced;
}

void try_reduced(){
    cout << "Trying reduced string " << endl;
    assert(reduced("welcome      everyone     to    the     meeting") == "welcome everyone to the meeting");
    assert(reduced("  A     B    C   ") == " A B C ");
    assert(reduced("ABC") == "ABC");
    cout << "The tests were succesfull" << endl;
}



string trim_string(const string& str){
    string trim = str;
    string complete_trim = "";
    size_t index1 =0;
    size_t index2 =0;

    for (size_t i =0; i < trim.size() ; i++){
        if (trim[i] == ' '){
            index1 +=1;
            continue;
        }
        else
            break;
    }
    for (size_t b = (trim.size()-1); b < trim.size(); b -= 1){
        if (trim[b] == ' '){
            index2 +=1;
            continue;
        }
        else
            break;
    }

    for (size_t o = index1; o < (trim.size()-index2); ++o){
        complete_trim += trim[o];
    }
    return complete_trim;
}


void try_trim_string(){
    cout << "Trying trimmed string" << endl;


    assert(trim_string("   welcome everyone to the meeting  ") == "welcome everyone to the meeting");
    assert(trim_string("  ABC   ") == "ABC");
    assert(trim_string("   ") == "");
    assert(trim_string("") == "");
    assert(trim_string("abc")== "abc");

    cout << "The tests were succesfull" << endl;
}

bool is_vowel(char ch){
    const string vowels = "aeiouyAEIOUY";

    for(size_t i=0; i < vowels.size(); ++i){
        if(ch == vowels[i])
            return true;
        else
            continue;
    }
    return false;
}


bool is_consonant (char ch){
    const string consonants = "bcdfghjklmnpqrstvxzBCDFGHJKLMNPQRSTVXZ";

    for(size_t i=0; i < consonants.size(); ++i){
        if(ch == consonants[i])
            return true;
        else
            continue;
    }
    return false;
}


void automatic_test_of_vowels_and_consonants(){
    cout << "Starting test of vowels and consonants" << endl;
    string vowels = "aeiouyAEIOUY";
    string consonants = "bcdfghjklmnpqrstvxzBCDFGHJKLMNPQRSTVXZ";
    string other_signs = ".,?!; +-";

    for (size_t i=0; i < vowels.size(); ++i)
        assert( is_vowel(vowels[i]) );
    for (size_t i=0; i < consonants.size(); ++i)
        assert( is_consonant(consonants[i]) );
    for (size_t i=0; i < other_signs.size(); ++i)
        assert( !is_vowel(other_signs[i]) && !is_consonant(other_signs[i]) );

    cout << "The tests of vowels and consonants were succesfull" << endl;
}

string lingiigi(const string& str){
    string complete_lingiigi= str;
    char code = 'i';

    for (size_t i=0; i < str.size(); ++i){
        if (is_vowel(str[i])){
            if(isupper(str[i]))
                complete_lingiigi[i] = toupper(code);
            else
                complete_lingiigi[i] = code;
        }
        else
            complete_lingiigi[i] = str[i];
    }
    return complete_lingiigi;
}


void automated_test_of_lingiigi(){
    cout << "Trying the i language" << endl;
    assert(lingiigi("abcdefghijklmnopqrstuvxyz ,.!? ") == "ibcdifghijklmnipqrstivxiz ,.!? ");
    assert(lingiigi("ABCDEFGHIJKLMNOPQRSTUVXYZ") == "IBCDIFGHIJKLMNIPQRSTIVXIZ");

    cout << "Tests of lingiigi were succesfull!" << endl;
}


string pirate_language(const string& str){
    string pirate_code = "";
    string o = "o";

    for (size_t i=0; i < str.size(); ++i){
        if (is_vowel(str[i])){
            pirate_code += str[i];
        }
        else{
            if (is_consonant(str[i])){
                    char lower_consonant = str[i];
                    pirate_code += (lower_consonant + o + lower_consonant);
            }
            else{
                pirate_code += str[i];
            }
        }
    }
    cout << pirate_code << endl;
    return pirate_code;
}

void try_pirate_language(){

    cout << "Trying the silly pirate language..." << endl;

    assert( pirate_language("abcdefghijklmnopqrstuvxyz,.!?")==  "abobcocdodefofgoghohijojkoklolmomnonopopqoqrorsostotuvovxoxyzoz,.!?" );

    cout << "Test of pirate language were succesfull" << endl;
}



bool is_pirate_language (const string& pirate){
    bool pirate_state;
    for(size_t i=0; i<pirate.size(); ++i){
        if(is_consonant(pirate[i])){
            if((pirate[i+1] == 'o'|| pirate[i+1] == 'O') && pirate[i+2] == pirate[i]){
                pirate_state = true;
                i +=2;
            }
            else
                pirate_state = false;
        }
        else
            continue;
    }
    return pirate_state;
}

void auto_test_is_pirate_language(){

    cout << "Testing if it is pirate language..." << endl;
    assert( is_pirate_language("popror"));
    assert( is_pirate_language("poprorogogroramominongog isos fofunon"));
    assert( !is_pirate_language("poproror"));
    cout << "Tests were succsesfull" << endl;
}


string decoded_pirate_language(const string& code){
    string decode ="";
    assert(is_pirate_language(code));

    for(size_t i=0; i<code.size(); ++i){
        if(is_consonant(code[i])){
            decode += code[i];
            i+=2;
        }
        else
            decode += code[i];
    }
    cout << decode << endl;
    return decode;
}

void auto_test_of_decoded_pirate_language(){
    cout << "Testing \"decoding of pirate language\"" << endl;

    assert(decoded_pirate_language("poprorogogroramominongog isos fofunon") == "programing is fun");

    cout << "Tests were succesfull" << endl;
}


void entry_to_signs_and_strings(){

    cout << "Entry to signs and strings" << endl;
    auto_test_of_decoded_pirate_language();

    return;


    auto_test_of_decoded_pirate_language();
    auto_test_is_pirate_language();
    try_pirate_language();
    automated_test_of_lingiigi();
    automatic_test_of_vowels_and_consonants();
    try_trim_string();
    try_reduced();
    try_head_string();
    try_big_string();
    string_demo3();
    string_demo2();
    string_demo();
    write_some_ASCII_signs();
    experiment_with_char();


}
