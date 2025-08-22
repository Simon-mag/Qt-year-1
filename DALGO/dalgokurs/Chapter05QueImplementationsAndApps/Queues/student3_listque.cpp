#include "student3_listque.h"
#include "assert.h"


const char* nameOfStudentLQue(){
    return "Simon Magnusson";
}



LQue::LQue(){
    m_size = 0;
    m_pBack = nullptr;
    m_pFront = nullptr;
}

LQue::~LQue(){

    while(m_pFront != nullptr)
        popFront();

}

void LQue::pushBack(float value){

    Link *pPush = new Link(value,nullptr);

    if(m_size < 1){
        m_pFront = pPush;
        m_pBack = pPush;
    }
    else{
        m_pBack->m_pNext = pPush;
        m_pBack = pPush;
    }
    ++m_size;
}

float &LQue::back(){
    assert(m_size > 0 && m_pBack != nullptr);
    return m_pBack->m_value;
}

void LQue::popFront(){
    assert( m_size > 0 );

    Link *pTemp = m_pFront;
    m_pFront = m_pFront->m_pNext;

    if(m_pFront == nullptr)
        m_pBack = nullptr;

    delete pTemp;
    --m_size;
}

float &LQue::front(){
    assert( m_size > 0 && m_pFront != nullptr );
    return m_pFront->m_value;
}

int LQue::size() const{
    return m_size;
}
