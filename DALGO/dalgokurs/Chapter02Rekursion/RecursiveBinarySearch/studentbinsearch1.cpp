#include "studentbinsearch1.h"
#include "ragnarstest.h"
#include <cassert>

#include <iostream>
using namespace std;


const char* nameOfStudent1(){
    return "Simon Magnusson";
}


/****************************************************************
ANROP:    bool exist = containedInSortedarray(x, pBegin, pEnd);
VERSION:  ...
UPPGIFT:  Returnerar true omm *p==x för något p i
          intervallet [pBegin, pEnd), dvs pBegin <= p < pEnd
          (observera att pEnd skall peka på första elementet efter arrayen)
OBS:      Alla tal mellan pBegin och pEnd måste vara sorterade i
          stigande ordning
*****************************************************************/
bool containedInSortedarray(int x, const int* pBegin, const int* pEnd){
    if(pBegin >= pEnd)
        return false;

    int size = pEnd - pBegin;
    const int* pMid = pBegin + size/2;

    if(*pMid == x)
        return true;

    if(x < *pMid)
        return containedInSortedarray(x,pBegin,pMid);
    else
        return containedInSortedarray(x,pMid+1,pEnd);
}



void studentsTest1(){

    cout << "Har borde studentens testresultat synas" << endl << endl;


    int x = 3;
    int y = 11;
    int arr[10]{1,2,3,4,5,6,7,8,9,10};
    bool contained = containedInSortedarray(x,&arr[0],&arr[10]);

    assert(containedInSortedarray(x,&arr[0],&arr[10]));
    assert(!containedInSortedarray(y,&arr[0],&arr[10]));

    if(contained)
        std::cerr << "This array does indeed contain a " << x << endl;
    else
        std::cerr << "This array does not contain a "<< x << "..." << endl;

}
