#include <iostream>
#include <cassert>

using namespace std;



void trying_my_knowledge(){

    cout << ">> trying my knowledge >>" << endl;

    assert(2.5 + 3 == 5.5);
    assert(5/2 == 2);
    assert(1.0/2 * 10 == 5);
    assert(1/2 * 10 == 0);
    assert((3 | 16) == 19 );
    assert( (3 |15) == 15);
    assert( (3 & 16) == 0);
    assert( (3 & 15) == 3);
    assert( 3 << 2 == 12);

    cout << "<< Trying my knowledge <<" << endl;

}


bool roughly_the_same(double,double);



void auto_test_roughly_the_same(){

    cout << ">> auto test of roughly the same >>" << endl;

    assert (roughly_the_same(2,2.000005));
    assert (roughly_the_same(2.000005,2));
    assert (!roughly_the_same(2,3));
    assert (!roughly_the_same(3,2));

    cout << "<< auto test of roughly the same <<" << endl;



}


/**********************************************************************************
 Write in a demand if the program needs it, for example the colour program
has to be within 0 and 255. Addin in an assert that checks if the variables are <256
prevents the program from making a bugg further down the line.
***********************************************************************************/

// Declare functions here:
void entry_to_try_code(){

    cout << "Entry to try code" << endl;

    auto_test_roughly_the_same();

  return;


    auto_test_roughly_the_same();
    trying_my_knowledge();





}

