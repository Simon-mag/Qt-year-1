#include "student2_arrstack.h"
#include <assert.h>

const char* nameOfStudentAStack(){
    return "Homer Simpson";
}



AStack::AStack()
{
    // TODO

}

AStack::AStack(const AStack& other)
{
    // TODO
}


AStack::~AStack()
{
    // TODO
}

void AStack::pushBack(float value)
{
    // TODO

}


float &AStack::back()
{
    // TODO
    return m_pArr[0]; // felaktig kodrad, tag bort

}

void AStack::popBack()
{
    // TODO

}

int AStack::size() const
{
    // TODO
    return {}; // felaktig kodrad
}




void studentTest2(){

}

/******** kommentar som efterfrågades i "öka istället linjärt"

  blev det någon skillnad när du ökade arraystorleken med 10 istället för med dubbleing?



 ***********************************************************************/
