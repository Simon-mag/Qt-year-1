#include <climits>
#include <iostream>
#include <random>
#include "stuff.h"
#include <cassert>
#include "studentIdentiskaAnrop.h"

using namespace ragstuff; // dalgoRandom  och slout
using namespace std;

string nameOfStudent(){
    return "Simon Magnusson";
}

float minimum(const float *pBegin, const float *pEnd){
    // Min kod skall ändras i uppdraget!

    assert( pEnd-pBegin > 0 );
    if (pEnd - pBegin == 1)
        return *pBegin;

    if (*pBegin < minimum(pBegin+1,pEnd))
        return *pBegin;
    else return  minimum(pBegin+1,pEnd);
}


void studentsTest(){
    float arr[10]{1,2,3,4,5,6,7,8,9,10};
    float x = minimum(arr,&arr[10]);

    cout << "the smallest number in arr is: " << x << endl << endl;
    assert(minimum(arr,&arr[10]) == 1);
}

/* Minimum funktionen verkar bli extremt mycket långsammare när man ökar på arrayens storlek bara en liten bit.
 * Redan vid 40 så tar det väldigt lång tid att beräkna den minsta för det blir så många självanrop.
 *
 * För varje elemt vi är på i arrayen så kallar den på sig själv 2 gånger vilket lär bli en exponensiel ökning av
 * kallerser när vi ökar arrayens storlek. Vilket borde vara 2^x.
 * Kan också hända att de blir en overflow i stacken när vi kommer upp i för många rekursioner.
*/

void timingExperiment(){
    slout << "timingExperiment." << endl;
    cout  << "funktionen \"minimum\" kommer att anropas efter att du tryckt pa return."<< endl
          << "(Kor programmet i terminalfonstret sa att du kan trycka pa return!)" << endl << endl;


    const int size = 32;
    float arr[size];
    for (int i=0; i<size; ++i)
        arr[i] = dalgoRandom();

    slout << "Tryck return nu:";
    cin.ignore(INT_MAX, '\n');
    cout << "(beraknar minimum)" << endl;

    float m = minimum(arr, arr+size);

    cout << "Fardig, och minsta talet var " << m << endl;
}



