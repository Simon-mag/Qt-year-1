    #include "student2stackl.h"
#include <cassert>
#include <iostream>

using namespace std;

const char* nameOfStudent2(){
    return "Simon Magnusson";
}

StackL::StackL(){
    m_pTop = nullptr;
    m_size = 0;
}


StackL::StackL(const StackL& theOther){
    if(theOther.m_size == 0)
        StackL();
    m_size = theOther.m_size;
    Link* pPrevious = nullptr;

    for(Link* pTracker = theOther.m_pTop; pTracker != nullptr; pTracker = pTracker->m_pNext){
        Link* pCopy = new Link;
        pCopy->m_data = pTracker->m_data;
        pCopy->m_pNext = nullptr;
        if(pPrevious == nullptr)
            m_pTop = pCopy;
        else
            pPrevious->m_pNext = pCopy;
        pPrevious = pCopy;
    }
}

StackL::~StackL(){
    while(m_pTop != nullptr)
        pop();

    assert(m_size == 0);
    assert(m_pTop == nullptr);
}

void StackL::push(float value){
    Link* pNewLink = new Link;

    pNewLink->m_pNext = m_pTop;
    m_pTop = pNewLink;
    pNewLink->m_data = value;
    m_size +=1;
}

void StackL::pop(){
    assert(m_size > 0);
    Link *pPoppingLink = m_pTop;

    m_pTop = pPoppingLink->m_pNext;
    m_size -=1;
    delete pPoppingLink;
}


float StackL::top() const {
    assert(m_size > 0);
    return m_pTop->m_data;
}

int StackL::size() const {
    return m_size;
}


void studentTest2(){

    cout << endl << endl <<  "studentTest2..." << endl;
    StackL myStack;

    cout << "After Construction the size is: " << myStack.size() << endl;

    cout << "Pushing in the values 100,200,300,400,500..." << endl;
    myStack.push(100);
    myStack.push(200);
    myStack.push(300);
    myStack.push(400);
    myStack.push(500);

    cout << "And the top value in the stack is: (" << myStack.top()<< ")\n\n";
    assert(myStack.top() == 500);
    assert(!(myStack.top() == 400));

    cout << "Making a copy of my stack..." << endl;
    StackL myStack2 = myStack;
    assert(myStack2.top() == 500);
    assert(myStack2.size() == 5);

    cout <<"Popping of 2 elements from my new copy... " << endl << endl;
    myStack2.pop();
    myStack2.pop();

    cout << "Now the top value of the copy should be: " << myStack2.top()
         << " With a size of: " << myStack2.size() << endl << endl;
    assert(myStack2.size() == 3);
    assert(!(myStack2.size() == 5));
    assert(myStack2.top() == 300);
    assert(!(myStack2.top() == 500));

    cout << "Students test are complete... \n\n";
}

