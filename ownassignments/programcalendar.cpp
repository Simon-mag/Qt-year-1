#include <iostream>
#include <vector>
#include <cassert>
#include <sstream>
#include <string>
#include <cmath>


using namespace std;


void print_vector(vector<int>& x){

    cout << "( ";
    for(size_t i=0; i<x.size(); ++i){
        cout << x[i] << " ";
    }
    cout << ")" << endl;
}



            // DAY ONE //
void sort_vector(vector<int>& vec){
    int swapper=0;
    int pointer_index=0;

    for(size_t i=0; i < (vec.size()-1); ++i){
        swapper = vec[i+1];
        for(size_t b=i+1; b < vec.size(); ++b){
            if(vec[b] <= swapper){
                pointer_index = b;
                swapper = vec[b];
            }
        }
        if(vec[i] > swapper){
            vec[pointer_index] = vec[i];
            vec[i] = swapper;
        }
    }
}

bool same_size(vector<int> x, vector<int> y){
    if(x.size() == y.size())
        return true;
    else
        return false;
}
bool is_sorted(vector<int>& x){

    for(size_t i=0; i<x.size()-1; ++i){
        if(x[i] <= x[i+1])
            continue;
        else
            return false;
    }
    return true;
}

int list_distance(vector<int>& x, vector<int>& y){
    sort_vector(x);
    sort_vector(y);
    bool size = same_size(x,y);
    //bool sorted = is_sorted(x);
    //bool sorted2 = is_sorted(y);

    int distance=0;

    if(size){
        for(size_t i=0; i<x.size(); ++i){
            int difference = 0;
            distance += abs(x[i] - y[i]);
        }
    }
    else{
        cout << "Lists are incorrectly formated..." << '\n';
        return 0;
    }
    return distance;
}

void splitIntoDigits(const string &number, vector<int> &digits) {
    for (char ch : number) {
        if (isdigit(ch)) {
            digits.push_back(ch - '0');
        }
    }
}

void total_difference_day1(){
    int total_sum=0;

    string input = R"(88276   66757 36438   47508)";

    istringstream stream(input);
    vector<int> left_digits, right_digits;

    string left, right;

    while(stream >> left >> right){
        splitIntoDigits(left, left_digits);
        splitIntoDigits(right, right_digits);

        total_sum += list_distance(left_digits, right_digits);
    }
    cout << "Total distance between all of the lists is: " << total_sum << endl;
}
                    // Day 1//


                    //Day 2//

bool ramp_checker(vector<int>& x){
    int difference = 0;
    for(size_t i=0; i<x.size()-1; ++i){
        difference = abs(x[i]-x[i+1]);
        if(difference <=3 && difference > 0)
            continue;
        else
            return false;
    }
    return true;
}


void test_lists_day2(){
    int safe_amount = 0;
    bool safe = false;
    string input = R"(77 80 83 85 86 87 89 91)";

    istringstream stream(input);
    int list;
    vector<int> converted_input{};

    while(stream >> list){
        converted_input.push_back(list);
    }

    print_vector(converted_input);
    if(!is_sorted(converted_input)){
        cout << "False report" << endl;
    }

    safe = ramp_checker(converted_input);

    if(safe){
        safe_amount +=1;
    }

    cout << safe_amount << endl;
}
                // Day 2 //

                // Day 3 //
bool mull_approver(string& x){
    // mul(44,46)
    string temp = "mul(";

    for(size_t i=0; i<x.size(); ++i){
        if(isdigit(x[i]))
            temp += x[i];
        if(x[i] == ',')
            temp+= ',';
    }       temp+= ')';

    for(size_t b=0; b<x.size(); ++b){
        if(x[b] == temp[b]){
            continue;
        }
        else
            return false;
    }
    return true;
}

vector<int> number_converter(string& blueprint, vector<int>& x){
    vector<int> t;
    for(size_t i=0; i<blueprint.size(); ++i){
        if(isdigit(blueprint[i])){
            string temporary ="";

            while(isdigit(blueprint[i])){
                temporary += blueprint[i];
                ++i;
            }
            t.push_back(stoi(temporary));
        }
    }
    return t;
}



void mull_checker(){
    int big_mulls = 0;
    bool approval;
    string input{"mul(4,456)"};


    while(true){
        approval = mull_approver(input);

        if(approval){
            vector<int> mulls = number_converter(input,mulls);
            big_mulls += (mulls[0] * mulls[1]);
            break;
        }
        else{
            cout << "wrong format" << endl;
            break;
        }
    }
    cout << "sum: " << big_mulls << endl;

}

                // Day 3 //




void calendar_assignments(){
    cout << "Calender assignments" << endl;


    mull_checker();

    return;

    test_lists_day2();
    total_difference_day1();    // distance is (259074)

}
