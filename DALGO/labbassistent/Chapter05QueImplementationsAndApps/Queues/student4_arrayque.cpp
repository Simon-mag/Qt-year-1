#include "student4_arrayque.h"
#include "assert.h"

const char* nameOfStudentAQue(){
    return "Homer Simpson";
}



AQue::AQue()
{
    // TODO

}

AQue::~AQue()
{
    // TODO

}


void AQue::pushBack(float value)
{
    // TODO

}

float &AQue::back()
{
    // TODO

    return m_pArr[0]; // felaktig kodrad, tag bort
}

void AQue::popFront()
{
    // TODO

}

float &AQue::front()
{
    // TODO
    return m_pArr[0]; // felaktig kodrad, tag bort
}


int AQue::size() const
{
    // TODO
    return 0; // felaktig kodrad, tag bort
}

