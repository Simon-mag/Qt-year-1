#include "student2stackl.h"
#include <cassert>
#include <iostream>

using namespace std;

const char* nameOfStudent2(){
    return "Labb ass";
}

StackL::StackL(){
    m_pTop = nullptr;
    m_size = 0;
}


StackL::StackL(const StackL& theOther){
    if(theOther.m_size == 0){
        StackL(); return;
    }
    m_size = theOther.m_size;
    Link *pPrevious = nullptr;

    for(const Link *tracker = theOther.m_pTop; tracker != nullptr; tracker = tracker->m_pNext){
        Link* pCopy = new Link;
        pCopy->m_data = tracker->m_data;
        pCopy->m_pNext = nullptr;
        if(pPrevious == nullptr){
            m_pTop = pCopy;
        } else {
            pPrevious->m_pNext = pCopy;
        }
        pPrevious = pCopy;
    }
}

StackL::~StackL(){
    while (m_pTop != nullptr){
        pop();
    }

    assert(
        m_pTop == nullptr &&
        m_size == 0
    );
}

void StackL::push(float value){
    Link *pushed = new Link;
    pushed->m_data = value;
    pushed->m_pNext = m_pTop;
    m_pTop = pushed;
}

void StackL::pop(){
    assert(m_size > 0);
    Link *poppedL = m_pTop;

    m_pTop = poppedL->m_pNext;
    --m_size;

    delete poppedL;
}


float StackL::top() const {
    return m_pTop->m_data;
}

int StackL::size() const {
    return m_size;
}


void studentTest2(){

     cout << endl << endl <<  "studentTest2..." << endl;

    // Skriv din egen testkod här
}

