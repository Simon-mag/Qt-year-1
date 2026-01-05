#include "student1cstackl.h"
#include <cassert>
#include <iostream>

using namespace std;

const char* nameOfStudent1(){
    return "Labb ass";
}

void CStackLConstruct(CStackL *pDettaObjekt){
    (*pDettaObjekt).m_pTop = nullptr;
    (*pDettaObjekt).m_size = 0;
}




void CStackLConstruct(CStackL *pDettaObjekt, const CStackL &otherStack){
    if(otherStack.m_size == 0){
        CStackLConstruct(pDettaObjekt); return;
    }
    pDettaObjekt->m_size = otherStack.m_size;
    Link *pPrevious = nullptr;

    for(const Link *pointer = otherStack.m_pTop; pointer != nullptr ; pointer = pointer->m_pNext){
        Link *pCopyLink = new Link;
        pCopyLink->m_data = pointer->m_data;
        pCopyLink->m_pNext = nullptr;

        if(pPrevious == nullptr){
            pDettaObjekt->m_pTop = pCopyLink;
        } else {
            pPrevious->m_pNext = pCopyLink;
        }
        pPrevious = pCopyLink;
    }
}



void CStackLDestruct(CStackL *pDettaObjekt){

    while(pDettaObjekt->m_pTop != nullptr){
        CStackLPop(pDettaObjekt);
    }
    assert(
        pDettaObjekt->m_pTop == nullptr &&
        pDettaObjekt->m_size == 0
    );
}

void CStackLPush(CStackL *pDettaObjekt, float data){
    Link *pNewLink = new Link;

    pNewLink->m_pNext = pDettaObjekt->m_pTop;
    pNewLink->m_data = data;
    pDettaObjekt->m_pTop = pNewLink;
    pDettaObjekt->m_size += 1;
}


float CStackLTop(CStackL *pDettaObjekt){
    assert(pDettaObjekt->m_pTop != nullptr);
    assert(pDettaObjekt->m_size > 0);

    return pDettaObjekt->m_pTop->m_data;
}


void CStackLPop(CStackL *pDettaObjekt){
    assert(pDettaObjekt->m_size > 0);

    Link* poppingLink = pDettaObjekt->m_pTop;
    pDettaObjekt->m_pTop = pDettaObjekt->m_pTop->m_pNext;
    pDettaObjekt->m_size -= 1;

    delete poppingLink;
}

int  CStackLSize(CStackL *pDettaObjekt){
    return pDettaObjekt->m_size;
}

// ----- Din testkod

void studentTest1(){

     cout << endl << endl << "studentTest1..." << endl ;
    // Skriv din egen testkod här
}

