#include <iostream>
#include <cstdlib>
#include <cmath>
#include <cassert>
#include <array>
#include <string>
#include <vector>

using namespace std;


struct Vec2D {
    double m_x;
    double m_y;
};

Vec2D k{1.0 , 2.0};


// Change counter v4 //
struct Change3 {
    int m_amount500;
    int m_amount200;
    int m_amount100;
    int m_amount20;
    int m_amount10;
    int m_amount5;
    int m_amount1;
};

Change3 change3_from_amount(int a500, int a200, int a100, int a20, int a10, int a5, int a1){

    return Change3{a500,a200,a100,a20,a10,a5,a1};

}


Change3 change3_from_sum(int sum){

    Change3 counter;

    counter.m_amount500 = sum/500; sum -= 500 * counter.m_amount500;
    counter.m_amount200 = sum/200; sum -= 200 * counter.m_amount200;
    counter.m_amount100 = sum/100; sum -= 100 * counter.m_amount100;
    counter.m_amount20  = sum/20;  sum -= 20  * counter.m_amount20;
    counter.m_amount10  = sum/10;  sum -= 10  * counter.m_amount10;
    counter.m_amount5   = sum/5;   sum -= 5   * counter.m_amount5;
    counter.m_amount1   = sum/1;

    return counter;
}


int amount_from_change(const Change3& change){
    return (change.m_amount500*500 +
            change.m_amount200*200 +
            change.m_amount100*100 +
            change.m_amount20 * 20 +
            change.m_amount10 * 10 +
            change.m_amount5  *  5 +
            change.m_amount1      );
}


void write_out_change3(const Change3& change){
    cout << "Calculating change from a sum ..." << endl << endl;
    cout << amount_from_change(change) << " crowns is:" << endl;
    cout << change.m_amount500 << " * 500." << endl;
    cout << change.m_amount200 << " * 200." << endl;
    cout << change.m_amount100 << " * 100." << endl;
    cout << change.m_amount20 << " * 20." << endl;
    cout << change.m_amount10 << " * 10." << endl;
    cout << change.m_amount5 << " * 5." << endl;
    cout << change.m_amount1 << " * 1." << endl;
}


bool is_equal(const Change3 &v1 , const Change3 &v2){
    if(v1.m_amount500 == v2.m_amount500 &&
        v1.m_amount200 == v2.m_amount200 &&
        v1.m_amount100 == v2.m_amount100 &&
        v1.m_amount20  == v2.m_amount20  &&
        v1.m_amount10  == v2.m_amount10  &&
        v1.m_amount5   == v2.m_amount5   &&
        v1.m_amount1   == v2.m_amount1  )
        return true;
    else
        return false;

}


void auto_test_of_change3(){
    cout << "Testing the new Change3 function..." << endl;
    assert(is_equal(change3_from_sum(947) ,change3_from_amount(1,2,0,2,0,1,2)));
    Change3 change = change3_from_sum(836);
    assert( amount_from_change(change) == 836 );
    cout << "Tests were succesfull!" << endl;
}

void write_out_changeV3(int amount){
    write_out_change3( change3_from_sum(amount));
}


// CHANGE CALCULATOR V3//



// DATES //


struct Date{
    int m_year;
    int m_month;
    int m_day;
};

Date date_from_YMD(int year, int month, int day){

    return Date{year, month, day};
}

bool is_a_leapyear(int year){

    return ( year % 4 ==0 && year % 100 !=0 ) || year % 400 == 0;
}

bool is_an_allowed_date(const Date& date){

    if (date.m_day < 1 || date.m_day > 31)
        return false;
    if (date.m_month < 1 || date.m_month > 12)
        return false;
    if ((date.m_month == 2 || date.m_month == 4 ||
         date.m_month == 6 || date.m_month == 9 ||
         date.m_month ==11) && date.m_day > 30 )
        return false;
    if ((date.m_month == 2 && is_a_leapyear(date.m_year)) && date.m_day > 29)
        return false;
    if(date.m_month == 2 && !is_a_leapyear(date.m_year) && date.m_day > 28)
        return false;
    return true;
}

bool is_the_same_date(const Date& d1, const Date& d2){
    return (d1.m_year == d2.m_year &&
            d1.m_month == d2.m_month &&
            d1.m_day == d2.m_day);
}

bool is_smaller_date(const Date& d1, const Date& d2){
    return   d1.m_year < d2.m_year ||
           (d1.m_year == d2.m_year &&
            (d1.m_month < d2.m_month ||
             (d1.m_month == d2.m_month && d1.m_day < d2.m_day)));
}

int number_of_days_in_month(int month, int year){
    static array<int,13>  days_in_months{{0,31,28,31,30,31,30,31,31,30,31,30,31}};

    assert( 1 <= month && month <=12);
    if(month == 2 && is_a_leapyear(year))
        return 29;
    return days_in_months[month];
}



Date next_days_date(const Date& date){
    int edge = number_of_days_in_month(date.m_month, date.m_year);
    Date next_date = date;

    if (date.m_day == edge){
        next_date.m_month += 1;
        next_date.m_day = 1;
        if(date.m_month == 13)
            next_date.m_year +=1;
    }
    else
        next_date.m_day +=1;

    return next_date;
}

Date previous_days_date(const Date& date){
    int edge = 1;
    Date previous_date = date;

    if(date.m_day == edge){
        previous_date.m_month -=1;
        if(previous_date.m_month == 0){
            previous_date.m_month =12;
            previous_date.m_year -=1;
        }
        previous_date.m_day = number_of_days_in_month(previous_date.m_month, previous_date.m_year);
    }
    else
        previous_date.m_day -=1;
    return previous_date;
}

Date date_after_X_days(const Date& date, int x){
    Date date_after_x = date;
    for(int i=0; i<x; ++i){
        date_after_x = next_days_date(date_after_x);
    }
    return date_after_x;
}


void test_of_almenack(){

    cout << "Testing almenack functions..." << endl;
    Date date = date_from_YMD(2001,1,15);

    assert(is_an_allowed_date(date));
    assert(is_the_same_date(date, date));

    Date small_date = previous_days_date(date);
    Date bigger_date = next_days_date(date);

    assert(is_smaller_date(small_date, date));
    assert(is_smaller_date(date , bigger_date));

    date = date_after_X_days(date, 10);

    assert(date.m_day == 25);
    assert(date.m_day != 27);
    cout << "Tests were succesfull! Congrats!" << endl;


}
// ALMENACK FUNCTIONS //



// CHANGE V4 //

struct Denominations {
    string m_name;
    vector<int> m_denominations;
};

struct Change4 {
    Denominations m_denominations;
    vector<int> m_amount;
};

const Denominations SEK{"Swedish crowns", {500,200,100,50,20,10,5,2,1}};


bool is_allowed(const Denominations& v){
    for(size_t i=1; i<v.m_denominations.size(); ++i){
        if(v.m_denominations[i-1] <= v.m_denominations[i])
            return false;
    }
    return true;
}

bool is_the_same(const Denominations& a, const Denominations& b){
    return a.m_name == b.m_name && a.m_denominations == b.m_denominations;
}

bool is_the_same(const Change4& a, const Change4& b){
    return a.m_amount == b.m_amount && is_the_same(a.m_denominations, b.m_denominations);
}


Change4 change4_from_denominations_amount(const Denominations& denominations, const vector<int>& amount_of_denominations){

    assert( is_allowed(denominations));
    assert( denominations.m_denominations.size() == amount_of_denominations.size());

    Change4 change{denominations,amount_of_denominations};
    return change;
};


Change4 change4_from_sum(const Denominations& denominations, int amount){

    assert(is_allowed(denominations));

    int left_to_pay = amount;
    vector<int> sum;
    int x =0;

    for(size_t i=0; i<denominations.m_denominations.size(); ++i){
        x = left_to_pay / denominations.m_denominations[i];
        left_to_pay = left_to_pay - x * denominations.m_denominations[i];
        sum.push_back(x);
    }

    return Change4{denominations,sum};
}


int sum_from_change(const Change4& change){
    int sum = 0;
    for(size_t i=0; i<change.m_denominations.m_denominations.size(); ++i){
        int value = change.m_denominations.m_denominations[i];
        sum += value * change.m_amount[i];
    }
    return sum;
}

void print_out_change(const Change4& change){

    cout << "Your amount: " << sum_from_change(change) << "kr is:" << endl;

    for(size_t i=0; i < change.m_denominations.m_denominations.size(); ++i){
        cout << change.m_amount[i] << " * " << change.m_denominations.m_denominations[i] << "kr" << endl;
    }
}


void autotest_of_change4(){
    cout << "Testing change4 Functions..." <<endl;

    assert(is_the_same( change4_from_sum(SEK,947), change4_from_denominations_amount(SEK,{1,2,0,0,2,0,1,1,0})));
    Change4 change = change4_from_sum(SEK,836);
    assert(sum_from_change(change) == 836);

    print_out_change(change);

    cout << "Tests were Succsesfull!!" << endl;
}


void entry_to_structs(){
    cout << "Entry to structs ++++" << endl;

    return;

    autotest_of_change4();
    test_of_almenack();
    auto_test_of_change3();
}
