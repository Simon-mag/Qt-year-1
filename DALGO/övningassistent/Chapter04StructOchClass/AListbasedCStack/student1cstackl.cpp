#include "student1cstackl.h"
#include <cassert>
#include <iostream>

using namespace std;

const char* nameOfStudent1(){
    return "Homer Simpson";
}

void CStackLConstruct(CStackL *pDettaObjekt){
   // Jag lämnar kvar denna implementering

    (*pDettaObjekt).m_pTop = nullptr;
    (*pDettaObjekt).m_size = 0;
}




void  CStackLConstruct(CStackL *pDettaObjekt, const CStackL &otherStack){

    // TODO
    // (fel, ändra)

}



void   CStackLDestruct(CStackL *pDettaObjekt){
// TODO
}

void   CStackLPush(CStackL *pDettaObjekt, float data){
// TODO
}


float  CStackLTop(CStackL *pDettaObjekt){
// TODO
    return {}; // (fel, ändra)
}


void CStackLPop(CStackL *pDettaObjekt){
// TODO
}

int  CStackLSize(CStackL *pDettaObjekt){
// TODO
    return {}; // (fel, ändra)
}

// ----- Din testkod

void studentTest1(){

     cout << endl << endl << "studentTest1..." << endl ;
    // Skriv din egen testkod här
}

