#include <climits>
#include <iostream>
#include <bitset>
#include <cmath>
#include <iomanip>

using namespace std;




void try_bigger_than_biggest(){
    cout << "Try bigger than biggest" << endl;

    int the_biggest_number = INT_MAX;
    int even_bigger = the_biggest_number + 1;
    cout << endl;
    cout << "The biggest number: " << the_biggest_number << endl;
    cout << "Lol, a even bigger number: " << even_bigger << endl;

}
void try_division(){
    cout << "Try division:" << endl;
    int two = 2 ;
    int five = 5 ;
    cout << five/two << endl;
    cout << two/five << endl;
    cout << two/five + two/five + two/five << endl;

}

void try_division_with_zero(){

    cout << "Try division with zero" << endl;
    int zero = 0;
    int two = 2;
    cout << zero/zero << endl;
    cout << two/zero << endl;

}

void count_change(){


    cout << "How much do you wanna change?: ";
    int money_left_to_pay;
    cin >> money_left_to_pay;

    cout << money_left_to_pay << "kronor is:" << endl;

    int bill500 = money_left_to_pay/500; money_left_to_pay -= bill500*500;
    int bill200 = money_left_to_pay/200; money_left_to_pay -= bill200*200;
    int bill100 = money_left_to_pay/100; money_left_to_pay -= bill100*100;
    int bill20  = money_left_to_pay/20 ; money_left_to_pay -= bill20 *20 ;
    int bill10  = money_left_to_pay/10 ; money_left_to_pay -= bill10 *10 ;
    int bill5   = money_left_to_pay/5  ; money_left_to_pay -= bill5  *5  ;
    int bill2   = money_left_to_pay/2  ; money_left_to_pay -= bill2  *2  ;
    int bill1   = money_left_to_pay;

    cout << bill500 << " x 500" <<endl;
    cout << bill200 << " x 200" <<endl;
    cout << bill100 << " x 100" <<endl;
    cout << bill20  << " x 20"  <<endl;
    cout << bill10  << " x 10"  <<endl;
    cout << bill5   << " x 5"   <<endl;
    cout << bill2   << " x 2"   <<endl;
    cout << bill1   << " x 1"   <<endl;

}


void try_literalls(){
    cout << "trying calculations with literalls" << endl;
    cout << 7/10*500.0 << endl;
    cout << 7/10.0*500 << endl;
    cout << 3/4 + 3/4 + 3/4 + 3/4 << endl;
    cout << 3.0/4.0 + 3/4 << endl;

}


void try_rest(){

    cout << "trying rest calculations" << endl;
    cout << 13%10 << endl;
    cout << 57%10 << endl;
    cout << 39%20 << endl;
    cout << -57%10<< endl;
    cout << endl;
}

void try_hex_print(){

    int x =256 +10;
    cout <<setw(20)<< setfill('0') << hex << x << endl;
}

int random_dice(){
    int r = rand() + rand();
    if(r < 0) r *= -1;
    return (r % 6 +1);

}
void try_random_dice(){

    cout << "Trying multiple dice throws" << endl;
    cout << "Throwing a " << random_dice() << endl;
    cout << "Throwing a " << random_dice() << endl;
    cout << "Throwing a " << random_dice() << endl;
    cout << "Throwing a " << random_dice() << endl;
    cout << "Throwing a " << random_dice() << endl;
    cout << "Throwing a " << random_dice() << endl;
    cout << "Throwing a " << random_dice() << endl;
    cout << "Throwing a " << random_dice() << endl;

}


void try_hex_litterals(){

    unsigned int x = 0xa7;
    cout << "x = " << x << endl;

    int antal0ktetter = sizeof (unsigned int);
    int antalhex = 2*antal0ktetter ;
    int antalbit = 8*antal0ktetter ;
    cout << "En (unsigned) int upptar " << antal0ktetter
         << " oktetter ( dvs " << antalhex << " hex siffror, eller "
         << antalbit << " bit)" << endl;

    cout << "x = " << hex << setw (antalhex) << setfill ('_') << x << endl << endl;
    cout << dec << setfill('_');


}


void try_step_logic(){

    unsigned int x = 0x123456;
    unsigned int mask =  0xf0;
    int amount_numbers = 2*sizeof(int);
    cout << hex << setfill('_');

    cout << "1) " << setw(amount_numbers) << x << endl;
    cout << "2) " << setw(amount_numbers) << mask << endl;
    cout << "3) " << setw(amount_numbers) << ~mask << endl;
    cout << "4) " << setw(amount_numbers) << (x | mask) << endl;
    cout << "5) " << setw(amount_numbers) << (x & ~mask) << endl;
    cout << "6) " << setw(amount_numbers) << (x ^ mask) << endl;

    cout << dec << setfill(' ');
    cout << (7 << 4) << endl;

}

unsigned int x_with_1_bit(unsigned int x, int byte_number){
    unsigned int mask = 1 << byte_number;


    return x | mask;
}

unsigned int x_with_0_bit(unsigned int x, int byte_number){
    unsigned int mask = ~(1 << byte_number);

    return x & mask;
}


void try_byte_functions(){

    cout << "Trying bit functions." << endl;
    cout << "Should be 1:    "    << x_with_1_bit(0,0)    << endl;
    cout << "Should be 2:    "    << x_with_1_bit(0,1)    << endl;
    cout << "Should be 4:    "    << x_with_1_bit(0,2)    << endl;
    cout << "Should be 1024: "    << x_with_1_bit(0,10)   << endl;
    cout << "Should be 1025: "    << x_with_1_bit(1024,0) << endl;
    cout << "Should be 1025: "    << x_with_1_bit(1025,0) << endl;
    cout << "Should be 1:    "    << x_with_0_bit(1025,10)<< endl;
    cout << "Should be 1:    "    << x_with_0_bit(1,10)   << endl;

}



// COLOUR FUNCTIONS
unsigned int colour_info_from_RGBO( unsigned int r, unsigned int g, unsigned int b, unsigned int opacity){

    unsigned int epsilon = ((r << 24) + (g << 16 ) + (b << 8) + opacity);
    return (epsilon);


}


unsigned int blue_info(unsigned int colour_info){
    unsigned int right_shifted = colour_info >> 8;
    unsigned int blue = right_shifted & 0xff;

    return (blue);

}

unsigned int green_info(unsigned int colour_info){
    unsigned int green = (colour_info >> 16) & 0xff;
    return (green);

}

unsigned int red_info(unsigned int colour_info){
    unsigned int red = (colour_info >> 24) & 0xff;
    return (red);
}

unsigned int opacity_info(unsigned int colour_info){
    unsigned int opacity = colour_info & 0xff;
    return (opacity);

}


void try_colour_functions(){


    cout << "Trying colour functions" << endl;
    unsigned int colour = colour_info_from_RGBO(10,20,30,40);
    cout << red_info(colour) << endl;
    cout << green_info(colour) << endl;
    cout << blue_info(colour) << endl;
    cout << opacity_info(colour) << endl;


    cout <<setw(32) << bitset<32>(colour) << endl;

}




void show_unintentional_bitlogic(){

    int apple =4;
        int melon=1;
    if (apple && melon)
            cout << "Compares and types out true (since number && number = true)" << endl;
    if (apple & melon)
        cout << "takes the 4 and flips it in bit level thus rendering the number to a 0 = false)" << endl;
    apple = 5;
    if (apple & melon)
        cout << "takes the four and compares it on bit level and makes 0101 and 0001 into 0001, rendering it true" << endl;
}





// DECLARE ALL FUNCTIONS HERE
void entry_to_whole_numbers(){

    cout << "entry_to_whole_numbers" << endl << endl;



    show_unintentional_bitlogic();
    try_colour_functions();
    try_byte_functions();
    try_step_logic();
    try_hex_litterals();
    try_random_dice();
    try_rest();
    try_literalls();
    count_change();
    try_division_with_zero();
    try_division();
    try_bigger_than_biggest();
    return ;
}
