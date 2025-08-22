#include "student5_adeque.h"
#include <cassert>
#include <iostream>


const char* nameOfStudentADeque(){
    return "Simon Magnusson";
}


ADeque::ADeque(){
    m_capacity = 12;
    m_pArr = new float[m_capacity];
    m_indexBack = 0;
    m_indexFront = 0;
    m_size = 0;
}


ADeque::~ADeque(){
    delete[] m_pArr;
}

void ADeque::pushBack(float value){

    if(m_size == m_capacity){
        m_capacity *=2;
        float * pLongerArray = new float[m_capacity];

        for(int i=0; i<m_size; ++i)
            pLongerArray[i] = m_pArr[(m_indexBack+i) % (m_capacity/2)];

        m_indexBack = 0;
        m_indexFront = m_size-1;
        delete[] m_pArr;
        m_pArr = pLongerArray;
    }

    if(m_size != 0)
        m_indexBack = (m_indexBack - 1 + m_capacity) % m_capacity;
    m_pArr[m_indexBack] = value;
    ++m_size;
}


void ADeque::pushFront(float value){

    if(m_size == m_capacity){
        m_capacity *=2;
        float * pLongerArray = new float[m_capacity];

        for(int i=0; i < m_size; ++i)
            pLongerArray[i] = m_pArr[(m_indexBack+i) % (m_capacity/2)];

        m_indexBack = 0;
        m_indexFront = m_size-1;
        delete[] m_pArr;
        m_pArr = pLongerArray;
    }

    if(m_size != 0)
        m_indexFront = (m_indexFront+1) % m_capacity;
    m_pArr[m_indexFront] = value;
    ++m_size;
}

void ADeque::popBack(){
    assert(m_size > 0);

    if(m_indexBack != m_indexFront)
        m_indexBack = (m_indexBack + 1) % m_capacity;
    --m_size;
}

void ADeque::popFront(){
    assert(m_size > 0);

    if(m_indexFront != m_indexBack)
        m_indexFront = (m_indexFront - 1 + m_capacity) % m_capacity;
    --m_size;
}

float &ADeque::back(){
    assert(m_size > 0);
    return m_pArr[m_indexBack];
}

float &ADeque::front(){
    assert(m_size > 0);
    return m_pArr[m_indexFront];

}

int ADeque::size() const{
    return m_size;
}


