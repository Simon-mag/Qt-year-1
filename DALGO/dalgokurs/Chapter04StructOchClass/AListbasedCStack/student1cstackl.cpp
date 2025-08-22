#include "student1cstackl.h"
#include <cassert>
#include <iostream>

using namespace std;

const char* nameOfStudent1(){
    return "Simon Magnusson";
}

void CStackLConstruct(CStackL *pDettaObjekt){
   // Jag lämnar kvar denna implementering
    (*pDettaObjekt).m_pTop = nullptr;
    (*pDettaObjekt).m_size = 0;
}




void  CStackLConstruct(CStackL *pDettaObjekt, const CStackL &otherStack){
    if(otherStack.m_size == 0)
        CStackLConstruct(pDettaObjekt);
    pDettaObjekt->m_size = otherStack.m_size;
    Link *pPreviousLCopy = nullptr;

    for(const Link* pTracker = otherStack.m_pTop; pTracker != nullptr; pTracker=pTracker->m_pNext){
        Link* pLCopy = new Link;
        pLCopy->m_data = pTracker->m_data;
        pLCopy->m_pNext = nullptr;
        if(pPreviousLCopy == nullptr)
            pDettaObjekt->m_pTop = pLCopy;
        else
            pPreviousLCopy->m_pNext = pLCopy;
        pPreviousLCopy = pLCopy;
    }
}



void   CStackLDestruct(CStackL *pDettaObjekt){

    while((*pDettaObjekt).m_pTop != nullptr)
        CStackLPop(pDettaObjekt);

    assert((*pDettaObjekt).m_size == 0);
    assert((*pDettaObjekt).m_pTop == nullptr);
}

void   CStackLPush(CStackL *pDettaObjekt, float data){
    Link *pNewLink = new Link;

    pNewLink->m_pNext = pDettaObjekt->m_pTop;
    pDettaObjekt->m_pTop = pNewLink;
    pNewLink->m_data = data;
    pDettaObjekt->m_size +=1;
}


float  CStackLTop(CStackL *pDettaObjekt){
    assert(pDettaObjekt->m_pTop != nullptr);
    assert(pDettaObjekt->m_size > 0);

    return (*(*pDettaObjekt).m_pTop).m_data;
}


void CStackLPop(CStackL *pDettaObjekt){
    assert(pDettaObjekt->m_size > 0);

    Link* poppingLink = pDettaObjekt->m_pTop;
    pDettaObjekt->m_pTop = pDettaObjekt->m_pTop->m_pNext;
    pDettaObjekt->m_size -=1;

    delete poppingLink;
}

int  CStackLSize(CStackL *pDettaObjekt){
    return (*pDettaObjekt).m_size;
}

// ----- Din testkod

void studentTest1(){

    cout << endl << endl << "studentTest1..." << endl ;

    CStackL myStack;
    CStackLConstruct(&myStack);
    CStackLPush(&myStack, 100);
    CStackLPush(&myStack, 200);
    CStackLPush(&myStack, 300);
    CStackLPush(&myStack, 400);
    CStackLPush(&myStack, 500);

    cout << "After pushing in 5 elements the size is now: " << myStack.m_size << endl;
    cout << "The values are..." << endl;

    for(const Link* currentLink = myStack.m_pTop; currentLink != nullptr; currentLink = currentLink->m_pNext){
        cout << currentLink->m_data << " ";
    }
    cout << "\n\n";


    cout <<"Reading the value of the first data in the stack: " << CStackLTop(&myStack) << endl;
    cout << "Poppping of the first data in the stack" << endl << endl;
    CStackLPop(&myStack);

    cout << "The top value is now: " << CStackLTop(&myStack)<< endl;


    cout << "Termenating the stack... ";
}

