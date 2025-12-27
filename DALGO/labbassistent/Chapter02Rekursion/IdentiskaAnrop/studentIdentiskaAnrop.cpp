#include <climits>
#include <iostream>
#include <random>
#include "stuff.h"
#include <cassert>
#include "studentIdentiskaAnrop.h"

using namespace ragstuff; // dalgoRandom  och slout
using namespace std;



float minimum(const float *pBegin, const float *pEnd){
    // Min kod skall ändras i uppdraget!

    assert( pEnd-pBegin > 0 );
    if (pEnd - pBegin == 1)
        return *pBegin;

    if (*pBegin < minimum(pBegin+1,pEnd))
        return *pBegin;
    else return  minimum(pBegin+1,pEnd);


    //const float minstAvResten = minimum(pBegin+1, pEnd);
    //if (*pBegin <  minstAvResten )
    //    return *pBegin;
    //else return  minstAvResten;
}


void studentsTest(){
    float arr[10]{1,2,3,4,5,6,7,8,9,10};
    float x = minimum(arr,&arr[10]);

    cout << "the smallest number in arr is: " << x << endl << endl;
    assert(minimum(arr,&arr[10]) == 1);
}



void timingExperiment(){
    slout << "timingExperiment." << endl
          << "funktionen \"minimum\" kommer att anropas efter att du tryckt på return."<< endl
          << "(Kor programmet i terminalfonstret sa att du kan trycka pa return!)" << endl << endl;


    const int size = 3200;
    float arr[size];
    for (int i=0; i<size; ++i)
        arr[i] = dalgoRandom();

    slout << "Tryck return nu:";
    cin.ignore(INT_MAX, '\n');
    cout << "(beraknar minimum)" << endl;

    float m = minimum(arr, arr+size);

    cout << "Färdig, och minsta talet var " << m << endl;
}



