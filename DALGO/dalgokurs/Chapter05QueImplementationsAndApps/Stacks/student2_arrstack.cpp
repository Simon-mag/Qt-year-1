#include "student2_arrstack.h"
#include <assert.h>
#include <iostream>

using namespace std;

const char* nameOfStudentAStack(){
    return "Simon Magnusson";
}



AStack::AStack(){
    m_size = 0;
    m_capacity = 10;
    m_pArr = new float[m_capacity];
}

AStack::AStack(const AStack& other){
        m_capacity = other.m_capacity;
        m_pArr = new float[other.m_capacity];

        for(m_size = 0; m_size < other.m_size; ++m_size)
            m_pArr[m_size] = other.m_pArr[m_size];
}

AStack::~AStack(){
    delete[] m_pArr;
}

void AStack::pushBack(float value){

    if(m_size == m_capacity){
        m_capacity *=2;
        float *pLongerArr = new float[m_capacity];
        for(int i=0; i<m_size; ++i)
            pLongerArr[i] = m_pArr[i];
        delete[] m_pArr;
        m_pArr = pLongerArr;
    }

    m_pArr[m_size] = value;
    ++m_size;
}

float &AStack::back(){
    return m_pArr[m_size-1];
}

void AStack::popBack(){
    --m_size;
}

int AStack::size() const{
    return m_size;
}




void studentTest2(){
 /*   AStack myStack;

    assert(myStack.m_size == 0);
    assert(myStack.m_capacity == 10);

    cout << "Pushing in the values 100,200,300,400,500..." << endl;
    myStack.pushBack(100);
    myStack.pushBack(200);
    myStack.pushBack(300);
    myStack.pushBack(400);
    myStack.pushBack(500);

    cout << "myStack back gives the top value: " << myStack.back() << endl << endl;

    assert(myStack.m_size == 5);
    assert(myStack.back() == 500);

    AStack myCopy = myStack;

    assert(myCopy.m_size == myStack.m_size);
    assert(myCopy.m_capacity == myStack.m_capacity);
    assert(myCopy.back() == myStack.back());

    cout << "Popping of 2 values of myCopy and adding 600 and 700 to the orogianl..." << endl << endl;
    myCopy.popBack();
    myCopy.popBack();
    myStack.pushBack(600);
    myStack.pushBack(700);

    assert(myCopy.m_size == 3);
    assert(myCopy.m_capacity == 10);
    assert(!(myCopy.back() == myStack.back()));
    assert(myStack.m_size == 7);
    assert(myStack.m_capacity == 10);

    cout << "Adding 4 more elements to my original to see if the capacity increases from 10 to 20..." << endl << endl;

    myStack.pushBack(800);
    myStack.pushBack(900);
    myStack.pushBack(1000);
    myStack.pushBack(1100);

    assert(myStack.m_capacity == 20);
    assert(myStack.back() == 1100);

    //cout << "Deleting my original..." << endl << endl;
    //myStack.~AStack();
    cout << "Students tests were succesfull!" << endl;
*/
}

/******** kommentar som efterfrågades i "öka istället linjärt"

 blev det någon skillnad när du ökade arraystorleken med 10 istället för med dubbleing?
 När man dubblerade storleken så tog det bara 45 ms
 När man ökade storleken med 10 så tog det: 121571 ms (2min)

 Det kommer att göras extremt mycket mer kopieringar när man ökar det med
 10 varje gång.
 ***********************************************************************/
