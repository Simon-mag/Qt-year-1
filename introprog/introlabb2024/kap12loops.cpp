#include <iostream>
#include <cstdlib>
#include <cmath>
#include <cassert>
#include <ctime>
#include <cstdlib>
#include <chrono>
#include <thread>
#include <iomanip>
#include <algorithm>
#include "epicFunctions.h"

using namespace std;
using namespace this_thread;
using namespace chrono;



void refrigerator_with_while_true(){
    cout << "Refrigerator with while true loop" << endl;

    while (true){
        cout << "Temperatur: ";
        double temp;
        cin >> temp;
        if (temp < -273){
            cout << "Leaving refrigerator loop" << endl;
            break;
        }
        else
            if (temp <=2){
                cout << "Too cold" << endl;
                continue;
            }
            else
                if(temp>2 && temp<8){
                    cout << "Just right!" << endl;
                    continue;
                }
                else
                    if (temp>=8)
                        cout << "Too varm" << endl;
        continue;
    }
}





void refrigerator_with_while_terms(){
    cout << "Refrigerator with while terms" << endl;

    double temperature = 0;
    while (temperature >= -273){

        cout << "Temperature: ";
        cin >> temperature;

        if (temperature > -274){

            if (temperature <= 2 && temperature >= -273){
                cout << "Too cold" << endl;
                continue;
            }
            else
                if (temperature > 2 && temperature < 8){
                    cout << "Just right!" << endl;
                    continue;
                }
                else
                    if (temperature >= 8){
                        cout << "Too warm" << endl;
                        continue;
                    }

        }

    }
    cout << "Leaving refrigeratorloop" << endl;
}



int arithmetic_sum_from_analys(int n){

    return ( (n*(n+1)) / 2 );
}

int arethmetic_sum_from_loop(int n){

    int y=1;
    int sum =0;

    for(int x=0; x < n; x+=1){
        sum += y;
        y+=1;
    }

    return sum;
}

void compare_sum_calculations(int n){

    int result = arethmetic_sum_from_loop(n);
    int diff = result - arithmetic_sum_from_analys(n);
    cout << "Arithmetic sum from loop (" << n << ") = " << result
         << ", diff = " << diff <<endl;
    assert(diff == 0);
}

void compare_several_sum_calculations(){

    cout << "Compare several sum calculations" << endl;

    for ( int n=0; n<200; n+=20)
        compare_sum_calculations(n);

}

unsigned int PSEUDONUMBER = 42;


void seeding_random_number(unsigned int seed){
    PSEUDONUMBER = seed;
}


void generate_some_random_numbers(){
    cout << "Typing out 5 random numbers" << endl;

    for (int i=1; i<=6; i+=1)
        cout << random_number() << " " <<endl;

    cout << "Typing out 30 smaller random numbers" << endl;
    for (int i=0; i<30; i+=1)
        cout << ((random_number() % 6) +1) << " " << endl;
}


void examine_random_number_generator(){
    cout << "Examine the random number generator" << endl;

    unsigned long long int number_of_calls = 0;
    unsigned long long int previous_number = 0;

    int number_of_42s = 0;

    while (number_of_42s < 4) {
        unsigned int i = random_number();
        number_of_calls +=1;
        if (i==69){
            cout << "Found X after " << number_of_calls << " calls." ;
            if (number_of_42s == 0)
                cout << " (The first X)" << endl;
            else
                cout << " more exacly " << number_of_calls - previous_number << " steps after the last X" << endl;

            previous_number = number_of_calls;
            number_of_42s +=1;
        }

    }

}

void try_my_random_number_generator(){

    cout << "Trying my random number generator" << endl;

    generate_some_random_numbers();
    examine_random_number_generator();
}

unsigned int seeded_random_number(){
    seeding_random_number(time(nullptr));
    return random_number();
}

void try_seeded_random_number(){
    cout << "Trying random seeded number" << endl;
    cout << "Typing outt 5 different seeded numbers" << endl;

    for (int i=0; i<5; i+=1)
        cout << seeded_random_number() << " ";
    cout << endl;
}

int new_number(int n){

    int cpu = ((n + (time(nullptr))) % 100);
    return cpu;
}


int users_guess(){
    cout << "Your guess: ";
    int guess;
    cin >> guess;
    return guess;
}


void executing_a_playround(){
    cout <<"Executing a playround" << endl;
    const int n = 100;
    const int computers_number = new_number(n);
    int number_of_guesses = 0;
    cout << "The computer is thinking of a numbers between zero and " << n << ". Guess wich one!" << endl;

    while (true){
        int user = users_guess();
        number_of_guesses +=1;

        if (user == computers_number){
            sleep_for (seconds(1));
            cout << "Lucky hit!" << endl << "You got right on the " << number_of_guesses << ":st try!";
            break;
        }
        else
            if (user < computers_number){
                sleep_for (seconds(1));
                cout << "Too small :(" << endl;
                continue;
            }
            else
                if ( user > computers_number){
                    sleep_for (seconds(1));
                    cout << "Too big :(" << endl;
                    continue;
                }
    }
    cout << endl;
}




// The Squareroot with 2 different loops //

double square_root (double x){
/*  double cutter = 5;
    double quote = 0.5;
    double mask =0.00001;

    for (int i=0; i<100; ++i){
        quote = (x / cutter);
        cutter = ((quote + cutter) / 2);

    }
    x=quote;
    return x;*/

    double cutter = 1;
    double quote = 0;
    double mask =0.000000000001;

    while (quote - cutter > mask || cutter - quote > mask){
        quote = (x / cutter);
        cutter = ((quote + cutter) / 2);

    }
    x=quote;
    return x;

}


void compare_square_root_calculations(double x){
    double result = square_root(x);
    double diff = result - sqrt(x);
    cout << "The square root of (" << x << ") is calculated to " << result << " , with a diff of " << diff << endl;
}

void compare_several_square_root_calculations(){
    cout << "Trying several square root calculations" << endl;
    compare_square_root_calculations(0.1);
    compare_square_root_calculations(2);
    compare_square_root_calculations(10);
    compare_square_root_calculations(100);
    compare_square_root_calculations(1234*1234);
    cout << endl;

}



void write_fibonacci_numbers (int n){
    if (n>=1)
        cout << "1:1" << endl;
    if (n>=2)
        cout << "2:1, "<< endl;
    int y1 = 1;
    int x1 = 1;
    int oldy = 0;
    for (int i=3; i<=n; ++i){
        oldy = y1;
        y1 = (y1 + x1);
        x1 = oldy;

        cout << i << ":" << y1 << ", " << endl;

    }


    cout << endl;
}



// 12.10 //

void write_multiplications_matrix (int n){
    cout << "Multiplications matrix" << endl;
    int mult = 0;
    for (int i=1; i<=n; ++i){
        cout << endl;
        for (int b =1; b<=n; ++b){
            mult = i*b;
            cout << setw(4) << mult << " ";

        }
    }
    cout << endl;
}

void filled_rectangle (int height, int width){
    cout << "Filled rectangle" << endl;
    for (int i=0; height > i; ++i){
        cout << endl;
        for (int b=0; width > b; ++b){
            cout << "#";
        }
    }
    cout << endl;
}

void draw_rectangle (int height, int width){
    cout << "Drawn rectangle" << endl;
    for (int i=0; height > i; ++i){
        cout << endl;
        for (int b =0; width > b; ++b){
            if (i == 0 || i == (height-1)){
                cout << "#";
            }
            else
                if(b == 0 || b== (width-1)){
                    cout << "#";
                }
                else
                    cout << " ";
        }

    }
    cout << endl;
}

void filled_triangle (int height){
    cout << "Filled triangle" << endl;

    for (int i=0; height >= i; ++i){
        cout << endl;
        for (int b=0; i > b; ++b)
            cout << "#";
    }
    cout << endl;
}

void filled_circle (double radian){
    cout << "Filled circle " << endl;
    double n = (2*radian);

    for(int i =0; n >= i; i+=2){
        for (int b=0; n >= b; ++b){
            double dr = i - radian;
            double dt = b - radian;
            if (dr*dr + dt*dt >= radian*radian){
                cout << " ";
            }
            else
                cout << "#";
        }
        cout << endl;
    }
    cout << endl;
}


void Draw_with_text(){
    cout << "Draw with text." << endl << endl;
    write_multiplications_matrix(15);
    cout << endl;
    filled_rectangle(4,20);
    cout << endl;
    draw_rectangle(4,20);
    cout << endl;
    filled_triangle(10);
    cout << endl;
    filled_circle(30);
    cout << endl;

}


double estimate_pi_from_area (int radius) {
    int area =0;
    for (int x = -radius; x <= radius; ++x)
        for (int y = -radius; y <= radius; ++y){
            if ((x*x + y*y) < radius*radius)
                area += 1;
        }
    return area;
}

double estiamte_of_pi_from_radius(int radius){
    double area = estimate_pi_from_area(radius);
    // pi*r^2 = area
    // pi = area / r*r
    //double pi = (area / (radius*radius));
    return (area / (radius*radius));


}



void do_serveral_estiamtes_of_pi(){
    for (int radius = 1; radius < 10000; radius = radius*2){
        double pi = estiamte_of_pi_from_radius(radius);
        cout << "Radius = " << setprecision(15) << radius << ", pi is estimated to " << pi << endl;
    }
}

bool is_primenumber(int n){
    int cutter=1;
    while (true){
        cutter+=1;
        if (n == 1)
            return false;
        if (n % cutter == 0){
            if (cutter > 1 && cutter < n)
                return false;
            else
                if (n==1)
                    return false;
                else
                    return true;
        }
    }
}


void try_primenumber(){
    cout << "Try prime numbers" << endl << "Enter a number, finish with 0 when you are done ." << endl;
    while (true){
        cout << "Enter number:" ;
        int number = 0;
        cin >> number;
        if (number <=0)
            break;
        if (is_primenumber(number))
            cout << number << " is a primenumber" << endl;
        else
            cout << number << " is not a primenumber" <<endl;
    }
    cout << "(termenating try primenumbers) " << endl;

}


void test_primenumber(){
    cout << "Trying primenumbers" << endl;
    assert( is_primenumber(7));
    assert( is_primenumber(7919));
    assert(!is_primenumber(7913));
    assert(!is_primenumber(10201));
    cout << "Try primenumbers succeded" << endl;
}

void sheet_of_primenumbers(int current,int n){
    int number_of_sheets = 1;
    int start = current;
    int number_of_primes = 0;


    while (current <= n){
        current +=1;
        if (is_primenumber(current)){
            number_of_primes +=1;
        }
        else
            continue;
    }
    cout << setw(4) << start <<"-"<< setw(4) << n
         << setw(10) << number_of_primes <<endl;

}

void big_sheet_of_primenumbers(){
    int x=0;
    int y=99;
    cout << "Intervall" << setw(10) << "Amount" << endl;
    while (y < 10000) {
        sheet_of_primenumbers(x,y);
        x += 100;
        y += 100;
    }
}

void prime_number_gap (int start, int end){
    int last_prime =-1;
    int final_index_gap =0;
    int final_prime_start =0;
    int final_prime_end =0;

    for(int i=start; i <= end; ++i){
        if (is_primenumber(i)){
            if (last_prime != -1){
                int gap = i - last_prime;
                if (gap > final_index_gap){
                    final_index_gap = gap;
                    final_prime_start = last_prime;
                    final_prime_end = i;
                }
            }
            last_prime = i;
        }
    }
    cout << "Largest gap found between 2 primenumbers were: " << final_index_gap << endl;
    cout << "And those 2 prime numbers were " << final_prime_start << " and " << final_prime_end << endl;
}


// COLLATZ FUNCTION //
void write_collatz_sequense (long int start_value){
    long int n =start_value;
    cout << n << endl;
    while (n !=1){
        if (n % 2==0){
            n = (n/2);
            cout << n << endl;
        }
        else{
            n = (3*n + 1);
            cout << n << endl;
        }
    }
}


long int collatz_max (long int start_value){
    long int max_value = start_value;
    long int n = start_value;
    while (n !=1){
        if (n % 2==0){
            n = (n/2);
        }
        else{
            n = (3*n + 1);
        }
        max_value = max(max_value, n);

    }
    return max_value;
}

long int collatz_length(long int start_value){
    long int n =start_value;
    long int length = 1;

    while (n !=1){
        length +=1;
        if (n % 2==0){
            n = (n/2);
        }
        else{
            n = (3*n + 1);
        }
    }
    return length;
}

void write_collatz_statistics(long int maxN){
    long int max_value = maxN;
    long int max_length = 0;
    max_value = collatz_max(maxN);
    max_length = collatz_length(maxN);

    cout << "Maximum value = " << max_value << "  (for start value= " << maxN << ")" << endl;
    cout << "Maximum length = " << max_length << "  (for start value= " << maxN << ")" << endl;
}

void try_collatz_functions(long int collatz_number){
    cout << "Try the Collats functions" << endl;
    cout << "Calling write_collatz_sequense(" << collatz_number << ")" << endl;
    write_collatz_sequense(collatz_number);
    cout << "collatz_max(" << collatz_number << ") = " << collatz_max(collatz_number) << endl;
    cout << "collats_length(" << collatz_number << ") = " << collatz_length(collatz_number) << endl;

    write_collatz_statistics(6171);
    cout << endl;
}
        // COLLATZ FUNCTIONS //



            // INTEGRAL LOOPS //
double integralX2_from_analysis(double a, double b){
    return (b*b*b - a*a*a) / 3;

}

double integralX2_from_loop(double a, double b){
    const double dx = 0.01;
    double area = 0;

    for (double i=a; i<( b-dx ) ; i+=dx){
        area += ( ((i*i + (i+dx)*(i+dx)) /2 ) * dx );
    }
    return area;
}


void compare_intergral_calculations(double a, double b){
    double result_loop = integralX2_from_loop(a,b);
    double result_analysis = integralX2_from_analysis(a,b);
    double diff = result_loop - result_analysis;

    cout << "the actuall answer : " << result_analysis << endl;
    cout << "integral from loop (" << a << " , " << b << ") = "
         << result_loop << ", diff = " << diff << endl;
}


void compare_several_integral_calculations(){

    compare_intergral_calculations(-1,1);
    compare_intergral_calculations(0,1);
    compare_intergral_calculations(1,2);
    compare_intergral_calculations(2,10);

    cout << "Tests are done" << endl;
}
            // INTEGRAL LOOPS //

void entry_to_loops(){

    cout << "Entry to Loops" << endl << endl;


    return;


    compare_several_integral_calculations();
    prime_number_gap(1,11);
    try_collatz_functions(300);
    big_sheet_of_primenumbers();
    sheet_of_primenumbers(0,99);
    test_primenumber();
    try_primenumber();
    do_serveral_estiamtes_of_pi();
    Draw_with_text();
    write_fibonacci_numbers(20);
    compare_several_square_root_calculations();
    executing_a_playround();
    seeding_random_number(time (nullptr));
    generate_some_random_numbers();

    try_my_random_number_generator();
    compare_several_sum_calculations();
    compare_sum_calculations(10);

    refrigerator_with_while_terms();
    refrigerator_with_while_true();


}
