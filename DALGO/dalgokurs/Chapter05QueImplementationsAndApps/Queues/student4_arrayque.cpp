#include "student4_arrayque.h"
#include "assert.h"

const char* nameOfStudentAQue(){
    return "Simon Magnusson";
}



AQue::AQue(){
    m_indexOfFront = 0;
    m_capacity = 10;
    m_size = 0;
    m_pArr = new float[m_capacity];
}

AQue::~AQue(){
    delete[] m_pArr;
}


void AQue::pushBack(float value){
    if(m_size == m_capacity){
        m_capacity *=2;
        float * pLongerArray = new float[m_capacity];
        for(int i=0; i<m_size; ++i)
            pLongerArray[(m_indexOfFront+i) % m_capacity] = m_pArr[(m_indexOfFront+i) % (m_capacity/2)];

        delete[] m_pArr;
        m_pArr = pLongerArray;
    }
    m_pArr[(m_indexOfFront + m_size) % m_capacity] = value;
    ++m_size;
}

float &AQue::back(){
    assert(m_size > 0);
    return m_pArr[(m_indexOfFront + m_size -1) % m_capacity];
}

void AQue::popFront(){
    assert(m_size > 0);
    if(m_indexOfFront == m_capacity-1)
        m_indexOfFront = -1;
    ++m_indexOfFront;
    m_size -=1;
}

float &AQue::front(){
    assert(m_size > 0);
    return m_pArr[m_indexOfFront];
}


int AQue::size() const{
    return m_size;
}
