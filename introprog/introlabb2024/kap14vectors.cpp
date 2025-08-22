#include <iostream>
#include <cstdlib>
#include <cmath>
#include <cassert>
#include <ctime>
#include <cstdlib>
#include <iomanip>
#include <chrono>
#include <vector>
#include <thread>
#include <array>
#include "epicFunctions.h"

using namespace std;
using namespace chrono;
using namespace this_thread;



                            // SMALL TRYOUTS OF VECTORS //
void different_vectors(){

    vector<double> number_vector{4.3, 5.0, 3.2};
    number_vector.push_back(3.3);
    number_vector.push_back(99.7);

    vector<double> number_vector2(100, 4.3);

    vector<string> drinks{"Cola", "Fanta", "Sprite", "Mountain dew"};

    cout << "Now the vector contains " << number_vector.size() << " elements" << endl;
    cout << number_vector[3] <<"  " << number_vector2[35] << endl;
    cout << drinks[2] << " " << drinks[0] << endl;

    double sum = 0;
    for(size_t i=0; i < number_vector.size(); ++i){
        sum += number_vector[i];
    }
    cout << "the sum of the number vector is: " << sum << endl;
}



                    // HUGE CHECKER OF DIFFERENT VECTOR FUNCTIONS//


void write_out_vector(const vector<int>& vec){

    cout << "( ";
    for(size_t i=0; i<vec.size(); ++i){
        cout << vec[i] << " ";
    }
    cout << ")" << endl;
}

void fill_with_value(vector<int>& vec, int value){

    for(size_t i = 0; i < vec.size(); ++i){
        vec[i] += value;
    }
}

void fill_with_random_numbers(vector<int>& vec, int smallest, int largest){

    for(size_t i=0; i < vec.size(); ++i){
        int x = smallest + ((random_number() % (largest - smallest + 1)));
        if(smallest <= x && x <= largest)
            vec[i] += x;
    }
}

bool contains_X(const vector<int>& vec, int x){

    for(size_t i=0; i < vec.size(); ++i){
        if(vec[i] == x)
            return true;
    }
    return false;
}

void test_printing_out_vector(){
    cout << "Trying to print out vectors..." << endl;
    cout << "Verify manually that the print really is ( 8 50 74 59 31 73 45 79 24 10 )" << endl;

    vector<int> vec{8,50,74,59,31,73,45,79,24,10};
    write_out_vector(vec);

    cout << "Did the print succed????" << endl;
}


void test_fill_with_value(){
    cout << "Testing fill vector with values" << endl;
    const int size = 100;
    vector<int> vec(size,0);
    fill_with_value(vec, 42);

    for(size_t i=0; i < size ; ++i)
        assert(vec[i] == 42);

    cout << "Testing of \"Fill vector with values\" succeded" << endl;
}

void test_fill_with_random_numbers(){
    cout << "Testing \"Fill with random numbers\"..." << endl;
    const int size = 10000;
    int smallest= 1;
    int biggest =  6;

    vector<int> vec(size, 0);

    fill_with_random_numbers(vec,smallest,biggest);
    write_out_vector(vec);
    bool observed_smallest = false;
    bool observed_biggest  = false;
    bool observed_between  = false;
    bool observed_outside  = false;

    for (size_t i=0; i < size ; ++i){
        const int x = vec[i];
        if(x==smallest)                 observed_smallest = true;
        if(x==biggest)                  observed_biggest  = true;
        if(smallest < x && x < biggest) observed_between  = true;
        if(x < smallest || x > biggest) observed_outside  = true;
    }
    assert(observed_smallest && observed_biggest && observed_between && !observed_outside);

    cout <<"Tests of \"Fill with random numbers\" succeded" << endl;
}


void test_constains_X(){
    cout << "Testing \"Contains X\"..." << endl;
    const int size = 100;
    vector<int> vec (size, 42);

    vec[0] = 44;
    vec[size/2] = 45;
    vec[size-1] = 46;

    assert(!contains_X(vec, 43));
    assert(contains_X(vec, 44));
    assert(contains_X(vec, 45));
    assert(contains_X(vec, 46));

    vector<int> empty;
    assert(!contains_X(empty, 0));

    cout << "Tests of \"Contains X\" succeded!" << endl;
}

void trying_all_vector_tests(){
    cout << "Trying all the vector tests..." << endl;
    cout << "If the program chrashes there is a bug" << endl;

    test_printing_out_vector();
    test_fill_with_value();
    test_fill_with_value();
    test_fill_with_random_numbers();

    cout << "Somehow all the tests worked, Good job!" << endl;
}

                    // HUGE CHECKER OF DIFFERENT VECTOR FUNCTIONS//




            // ANOTHER HUGE CHECKER OF EVEN MORE DIFFERENT VECTOR FUNCTIONS //

int smallest_element(const vector<int>& vec){
    double tiny = vec[0];
    for(size_t i =0; i < vec.size(); i++){
        if (vec[i] < tiny)
            tiny = vec[i];
    }
    return tiny;
}

int largest_element(const vector<int>& vec){
    double huge = vec[0];
    for(size_t i =0; i < vec.size(); ++i){
        if(vec[i] > huge)
            huge = vec[i];
    }
    return huge;
}

int index_to_smallest_element(const vector<int>& vec){
    double smallest = smallest_element(vec);
    size_t i=0;

    assert(vec.size() > 0);
    for(; i < vec.size(); ++i){
        if(vec[i] == smallest)
            break;
    }
    return i;
}

int index_to_largest_element(const vector<int>& vec){
    double biggest = largest_element(vec);
    size_t i=0;

    for(; i < vec.size(); ++i){
        if(vec[i] == biggest)
            break;
    }
    return i;
}

bool is_elements_sorted(const vector<int>& vec){
    if(vec.size() == 0)
        return true;

    int current = vec[0]-5;

    for(size_t i =0; i < vec.size(); ++i){
        if (current <= vec[i])
            current = vec[i];
        else
            return false;
        }
    return true;
}


//                       TESTERS                        //


void test_smallest_element(){
    cout <<"Testing smallest element in vector..." <<endl;
    const int size = 100;
    vector<int> vec(size,42);

    vec[0] = 40;
    assert(smallest_element(vec) == 40);
    vec[size-1] = 30;
    assert(smallest_element(vec) == 30);
    vec[size/2] = -10;
    assert(smallest_element(vec) == -10);

    cout << "The tests were succesfull!" << endl << endl;
}


void test_largest_element(){
    cout << "Testing largest element in vector..." << endl;
    const int size = 100;
    vector<int> vec(size, -42);

    vec[0] = -10;
    assert(largest_element(vec) == -10);
    vec[size-1] = -5;
    assert(largest_element(vec) == -5);
    vec[size/2] = -1;
    assert(largest_element(vec) == -1);

    cout << "The tests were succesfull!" << endl << endl;
}


void test_index_to_smallest_element(){
    cout << "Testing index to smallest element in vector..." << endl;
    const int size = 100;
    vector<int> vec(size, 42);

    vec[0] = 40;
    assert(index_to_smallest_element(vec) == 0);
    vec[size-1] = 30;
    assert(index_to_smallest_element(vec) == size-1);
    vec[size/2] = -10;
    assert(index_to_smallest_element(vec) == size/2);

    cout << "The tests were succesfull!" << endl << endl;
}


void test_index_to_largest_element(){
    cout << "Testing index to largest element in vector..." << endl;
    const int size = 100;
    vector<int> vec(size, -42);

    vec[0] = -10;
    assert(index_to_largest_element(vec) == 0);
    vec[size-1] = -5;
    assert(index_to_largest_element(vec) == size-1);
    vec[size/2] = 1;
    assert(index_to_largest_element(vec) == size/2);

    cout << "The tests were succesfull!" << endl << endl;
}


void test_is_sorted(){

    cout << "Testing if the vector is sorted function..." << endl;
    const int size = 100;

    vector<int> vec(size,0);
    for(size_t i=0; i < size; ++i)
        vec[i] = -10 + i/3;

    assert( is_elements_sorted(vec) );

    vector<int> v1 = vec;
    vector<int> v2 = vec;
    vector<int> v3 = vec;
    v1[0]      = v1[1] +1;
    v2[size/2] = v2[size/2+1]+1;
    v3[size-1] = v3[size-2]-1;

    assert(!is_elements_sorted(v1));
    assert(!is_elements_sorted(v2));
    assert(!is_elements_sorted(v3));


    vector<int> empty;
    assert(is_elements_sorted(empty));
    cout <<"The tests were succesfull!!" << endl << endl;

}




void trying_all_vector_tests2(){
    cout << "Trying all the vector tests(2)..." << endl;
    cout << "If the program chrashes then you have a bugg! " << endl << endl;

    test_smallest_element();
    test_largest_element();
    test_index_to_smallest_element();
    test_index_to_largest_element();
    test_is_sorted();

    cout << "All the tests were somehow successfull" << endl;

}

            // ANOTHER HUGE CHECKER OF EVEN MORE DIFFERENT VECTOR FUNCTIONS //


            // IMPROVED VERSION OF THE CHANGE COUNT FINCTION FROM KAP 7 //
void count_changeV2(int amount_of_crowns){
    static vector<int> denominations{500, 200, 100, 20, 10, 5, 2, 1};
    int size = denominations.size();
    static vector<int> amount_counter(size, 0);
    int amount_left = amount_of_crowns;

    for(size_t i=0; i<denominations.size(); ++i){
        amount_counter[i] = (amount_left / denominations[i]);
        amount_left = (amount_left - (denominations[i]*amount_counter[i]));
    }
    cout << amount_of_crowns << " crowns is:" << endl;
    for(size_t b=0; b < amount_counter.size(); ++b){
        if(amount_counter[b] > 0)
        cout << setw(4) << amount_counter[b] << " x " << denominations[b] << endl;
    }
}

void try_count_changeV2(){
    cout <<"Testing version 2 of \"Count change\" " << endl;
    count_changeV2(1346);
}
                // WITH A TESTER AT THE END //



       // FUNCTIONS THAT FILLS THE VECTOR WITH UNIQUE BUT RANDOM NUMBERS //
void fill_with_unique_random_numbers(vector<int>& vec, int smallest, int largest){

    bool it_unique = false;
    for(size_t i=0; i < vec.size(); ++i){
        int x = smallest + (random_number() % largest - smallest + 1);
        if (smallest <= x && largest >= x){
            for(size_t b=0; b < vec.size(); ++b){
                if(vec[b] == x){
                    i -=1;
                    it_unique = false;
                    break;
                }
                else
                    it_unique = true;
            }
            if(it_unique)
                 vec[i]=x;
        }
    }
}

void testing_unique_numbers(){
    vector<int> test(25,0);
    fill_with_unique_random_numbers(test, 1, 35);
    for(size_t i=0; i < test.size(); ++i)
        cout << test[i] << endl;
}
            // WITH A TESTER //




                    // LOTTO FUNCTION //

bool contains (const vector<int>& vec, int number){
    for(size_t i=0; i < vec.size(); ++i){
        if(vec[i] == number)
            return true;
    }
    return false;

}

vector<int> lotto_row_from_user(){
    vector<int> user_lotto_row;
    cout << "Type in 7 different numbers between 1 and 35!" << endl;
    int x =0;

    for(int i=0; i < 7; ++i){
        cout << "Number " << i+1 << ": ";
        cin >> x;
        if(contains(user_lotto_row, x) || (x < 1 || x > 35)){
            cout << "Invalid number" << endl;
            i -=1;
            continue;
        }
        else
            user_lotto_row.push_back(x);
    }
    return user_lotto_row;
}



vector<int> random_lotto_row(){
    vector<int> computer_row(7,0);

    for (int i=0; i < 7; ++i){
        fill_with_unique_random_numbers(computer_row,1,35);
    }
    return computer_row;
}

int number_of_matches( const vector<int>& v1, const vector<int>& v2){
    int matches = 0;
    for(size_t i=0; i < v1.size(); i++)
        if(contains(v2, i))
                matches+=1;
    return matches;
}


void run_thousand_experiments (const vector<int>& users_row){
    int max  = 0;
    int matches    = 0;
    double average = 0;

    for(int i=0; i < 1000; ++i){
        matches = number_of_matches(users_row, random_lotto_row());
        max = (matches > max ? matches : max);
        average += matches;
    }
    average = (average / 1000);


    cout << "max " << max << ", average of " << setprecision(4) << average << endl;
}

void run_thousand_experiments2 (const vector<int>& users_row){
    int matches = 0;
    vector<int> correct (8 ,0);

    for(int i=0; i < 1000; ++i){
        matches = number_of_matches(users_row, random_lotto_row());
        if( matches >= 0 && matches < correct.size()){
            correct[matches] +=1;
        }
    }
    cout << "Statistic of your correct guesses" << endl << endl;
    for(int k =0; k<=7; ++k){
        cout << k <<" correct: " << correct[k] << endl;
        sleep_for(milliseconds(700));
    }
}


void lotto_experiment(){
    vector <int> users_row = lotto_row_from_user();
    for(int i=0; i<20 ; i++){
       // run_thousand_experiments(users_row);
        run_thousand_experiments(users_row);
    }
}
void lotto_experiment2(){
    vector <int> users_row = lotto_row_from_user();
        run_thousand_experiments2(users_row);
}

        // LOTTO FUNCTION //



        // SORTING ALORITHMS //

void sort_with_selection_sorter(vector<int>& vec){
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


void sort_with_bubble_sorter(vector<int>& vec){
    int x=0;
    int y=0;
    int old =0;
    bool swapped;
    for(size_t i=0; i < vec.size(); ++i){
        swapped = false;
        for(size_t b=0; b < vec.size()- 1 - i; ++b){
            x = vec[b];
            y = vec[b+1];
            if(x > y){
                old = vec[b];
                vec[b] = vec[b+1];
                vec[b+1] = old;
                swapped = true;
            }
        }
        if(!swapped) break;
    }
    write_out_vector(vec);
}

void try_sorting(bool use_selection_sorter){
    const int size = 20;
    vector<int> vec(size);
    fill_with_random_numbers(vec, 0, 100);
    if(is_elements_sorted(vec))
        cout << "BUGG, seems like \"Fill with random numbers\" isn't working" << endl;
    if(use_selection_sorter)
        sort_with_selection_sorter(vec);
    else sort_with_bubble_sorter  (vec);
    if(is_elements_sorted(vec))
        cout <<"Seems like the sorting worked" << endl;
    else cout << "Bugg in the sorting algorithm" << endl;
}




void try_sorting_algorithms(){
   // try_sorting(true);
    try_sorting(false);
}

            // SORTING ALGORITHMS //





            // MATRICES WITH ARRAYS //
void try_matrice (){
    array<array<int,6>,3> m{{ {{20, 21, 22, 23, 24, 25}},
                              {{2, 3, 4, 5, 6, 7}},
                              {{7, 11, 13, 17, 19, 23}} }};

    const int number_of_rows = m.size();
    const int number_of_colums = m[0].size();

    for( int i=0; i<number_of_rows; ++i){
        for(int b =0; b < number_of_colums; ++b)
            cout << '\t' << m[i][b];
        cout << endl;
    }
}

            // MATRICES WITH ARRAYS //



            // SUDUKO MATRICE //

void write_out_sudoku (const array<array<int,9>,9>& sudoku){
    const int matrice_boarders = sudoku.size();

    for(int i=0; i<matrice_boarders; ++i){
        if(i==0 || i==3 || i==6)
            cout << "+---------+---------+---------+" << endl;
        cout << "|";
        for(int b=0; b<matrice_boarders; ++b){
            if(b==3 || b==6 || b==9)
                cout << "|";
            if(sudoku[i][b] !=0)
                cout << " " << sudoku[i][b] << " ";
            else cout << "   ";
        }
        cout << "|" << endl;
    }
    cout << "+---------+---------+---------+" << endl;
}


void try_write_out_sudoku(){
    array<array<int,9>,9> sudoku {{
    {{6,0,2,5,8,1,3,9,7}},
    {{7,8,1,9,0,4,5,2,0}},
    {{5,0,0,6,2,7,8,0,1}},
    {{0,7,4,2,9,0,6,8,3}},
    {{9,3,8,4,1,0,2,0,5}},
    {{2,6,5,0,7,3,0,0,4}},
    {{0,5,6,0,4,2,7,3,9}},
    {{0,2,0,3,6,9,1,5,8}},
    {{3,1,9,0,0,8,0,6,0}}
}};
    write_out_sudoku(sudoku);
}


void entry_to_vectors(){
    cout << "Entry to vectors" << endl;

    write_slowly("How much change do you get from 1346 crowns?" );
    //try_count_changeV2();


    try_write_out_sudoku();
    try_matrice();
    return;
    try_sorting_algorithms();
    lotto_experiment2();
    lotto_experiment();
    testing_unique_numbers();
    try_count_changeV2();
    trying_all_vector_tests2();
    trying_all_vector_tests();
    // different_vectors();


}
