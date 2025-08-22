#include "studentstest.h"
#include "ragnarstest.h"
#include <iostream>
#include <cassert>

#include "student3_listque.h"
#include "student4_arrayque.h"
#include "student5_adeque.h"

using namespace std;


void studentstest(){

    cout << "Haer boer studentens testrsultat synas" << endl;

    // Tester for the simple ArrayQue //
   /* AQue myQue;

    myQue.pushBack(0);
    myQue.pushBack(1);
    myQue.pushBack(2);
    myQue.pushBack(3);
    myQue.pushBack(4);

    cout << "Arrayens front is now: " << myQue.front() << endl;
    assert(myQue.front() == 0);

    myQue.popFront();
    myQue.popFront();

    cout << "Now the front should say 2, and it really is: " << myQue.front() << endl;
    assert(myQue.front() == 2);
    cout << "After putting in the 5 first elements the size should be 8 (1*2^4) and now it is: "
         << myQue.m_capacity << endl << endl;
    assert(myQue.m_capacity == 8);

    myQue.pushBack(500);
    myQue.popFront();

    cout << "Index of front after pushing and popping one more time: " << myQue.m_indexOfFront << endl;
    cout << "After pushing in the value 500 in the back the value is: " << myQue.back() << endl << endl;

    cout << "Pushing in even more values to see how the capacity grows..." << endl << endl;

    for(int i =0; i<30; ++i){
        myQue.pushBack(42);
    }

    cout << "capacity of the Que: " << myQue.m_capacity
         << "\nand the size: " << myQue.m_size
         << "\nand the front index: " << myQue.m_indexOfFront
         << endl << endl;

    cout << "popping of several elements to get a 42..." << endl;

    for(int i =0; i<10; ++i){
        myQue.popFront();
    }
    cout << "popping front should now be 42 and it is: " << myQue.front() << endl << endl;
    assert(myQue.front() == 42);




    // LINK Tester for the listQue //
    cout << "Testing the ListQue functins... " << endl << endl;

    LQue QueLink;

    cout << "First the size is: " << QueLink.m_size << " " << QueLink.size()
         << " adresses: " << QueLink.m_pBack << " " << QueLink.m_pFront << endl;

    QueLink.pushBack(1);

    cout << "now the adress of front and back should be the same: " << endl
         << "front: " << QueLink.m_pFront << endl << "Back: " << QueLink.m_pBack << endl
         << "value of: " << QueLink.back() << " and " << QueLink.front() << endl
         << "size: " << QueLink.size() << endl;

    QueLink.pushBack(2);
    QueLink.pushBack(3);
    QueLink.pushBack(4);

    cout << "Front value:  " << QueLink.front() << endl
         << "Back Value:  " << QueLink.back() << endl
         << "Size is:  " << QueLink.size() << endl << endl;

    cout << "Trying to pop off 2 values... " << endl;

    QueLink.popFront();
    QueLink.popFront();


    cout << "Front value:  " << QueLink.front() << " and it should be: 3" << endl
         << "Back Value:  " << QueLink.back() <<" and should still be: 4"<< endl
         << "Size is:  " << QueLink.size() << " and should be: 2 " << endl << endl;


    //Tester for the advanced Array Que //

    ADeque testingQue;

    cout << " capactiy: " << testingQue.m_capacity << endl
         << " size : " << testingQue.m_size << endl
         << " index front and back: " << testingQue.m_indexFront << " : " << testingQue.m_indexBack << endl;
    cout << "Pushing 3 elements in front... " << endl << endl;


    testingQue.pushFront(1);
    testingQue.pushFront(2);
    testingQue.pushFront(3);


    cout << "Front value: " << testingQue.front() << endl;
    cout << "Back value: " << testingQue.back() << endl;

    cout << "Pushing in 3 elements in the back..." << endl << endl;
    testingQue.pushBack(4);
    testingQue.pushBack(5);
    testingQue.pushBack(6);

    cout << "Back value should be 6 and is: " << testingQue.back() << endl
         << "and front value is still: " << testingQue.front() << endl << endl;

    cout << "popping 1 element in front and back..." << endl;
    testingQue.popFront();
    testingQue.popBack();

    cout << "Now the front value is: " << testingQue.front() << endl
         << "And the back: " << testingQue.back() << endl << endl;

    cout << "popping all elements..." << endl;

    while(testingQue.m_size != 0)
        testingQue.popFront();

    cout << " capactiy: " << testingQue.m_capacity << endl
         << " size : " << testingQue.m_size << endl
         << " index front and back: " << testingQue.m_indexFront << " : " << testingQue.m_indexBack << endl;


    testingQue.pushFront(1);
    testingQue.pushFront(2);
    testingQue.pushFront(3);
    testingQue.pushFront(4);
    testingQue.pushFront(5);
    testingQue.pushFront(6);

    while(testingQue.m_size !=0)
        testingQue.popBack();

    cout << " capactiy: " << testingQue.m_capacity << endl
         << " size : " << testingQue.m_size << endl
         << " index front and back: " << testingQue.m_indexFront << " : " << testingQue.m_indexBack << endl;

    for(int i=0; i<20; ++i){
        testingQue.pushFront(i);
    }
    cout <<" Front and back " << testingQue.front() << " : " << testingQue.back() << endl;

    testingQue.pushBack(63);
    testingQue.pushBack(64);
    testingQue.pushBack(65);
    testingQue.pushBack(66);
    testingQue.pushBack(67);

    cout << " capactiy: " << testingQue.m_capacity << endl
         << " size : " << testingQue.m_size << endl
         << " index front and back: " << testingQue.m_indexFront << " : " << testingQue.m_indexBack << endl
         << "Values Front: " << testingQue.front() << " back: " << testingQue.back() << endl << endl;

    testingQue.popBack();
    testingQue.popBack();
    testingQue.popBack();
    testingQue.popBack();
    testingQue.popBack();

    cout << " capactiy: " << testingQue.m_capacity << endl
         << " size : " << testingQue.m_size << endl
         << " index front and back: " << testingQue.m_indexFront << " : " << testingQue.m_indexBack << endl
         << "Values Front: " << testingQue.front() << " back: " << testingQue.back() << endl << endl;

*/
}

