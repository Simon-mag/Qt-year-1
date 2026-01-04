#include "sortingalgorithms.h"
#include <algorithm>
#include <chrono>
#include <iostream>
#include <thread>
#include "dalgorandom.h"

using namespace std;

// Uppdraget som beskrivs i häftet går i korthet ut på att analysera
// nedanstående algoritmer för olika typer av indata. Se uppdragsbeskrivning.
//

/***********************************************************************

 Resultat av analysen:

Bubble sorteraren kommer att köra igenom hela arrayen bakifrån i den yttersta loopen(n-1) gånger.
Den innre loopen kommer köra ungefär n/2 gånger för att den kör hela arrayen första vändan
och sen på sista varvet i den yttre kör den bara en gång.
Sedan har vi operationer som utförs varje gång den behöver byta plats på två element.

totalt (osorterad) kommer den utföras ca (n-1)(n/2) + 10n som kan förenklas till O(n^2)
Denna algoritm kommer att ha samma komplexitet om man inte har någon bool som kollar
ifall det har skett ett byte eller inte, så den kommer att köra lika länge oavsett
om den är sorterad eller inte dvs. O(n^2).

Insert sorten dock till skillnad från bubble kommer bara att köra n-1 gånger om den är sorterad
och när den är nästan ordnad så körs den n-1 + n-1 gånger när den ska flytta första elementet till slutet.
vilken blir ca 2n som blir O(n).
Dock när man kommer till slumpmässiga arrayer kommer den att få komplexiteten O(n^2) för den måste kanske flytta
varje nummer hela vägen varje gång.


Fyll i nedanstående tabell och var beredd på att förklara
hur du gjort analysen!

----------------------------------------------------------
            |  ordnat   | nästan ordnat |  slumpmässigt  |
----------------------------------------------------------
bubbleSort  |  O(n^2)   |   O(n^2)      |     O(n^2)     |
----------------------------------------------------------
insertSort  |  O( n )   |   O( n )      |     O(n^2)     |
----------------------------------------------------------

************************************************************************/




/**********************************************************************************
 * ANROP:   bubbleSortI( pBegin, pEnd);
 * UPPGIFT: pBegin och pEnd definierar en array av element (pBegin pekar på det
 *          första elementet och pEnd EFTER det sista).
 *          Funktionen sorterar arrayen så att det minsta elementet hamnar först.
 *
 *          Algoritmen som används måste vara den version av bubbleSort som
 *          beskrivs i uppdragshäftet!!
 * ********************************************************************************/
void bubbleSortI(float *pBegin, float *pEnd){
    long long int size = pEnd - pBegin;
    for (long long int maxIndex = size-1 ; maxIndex>0 ; maxIndex -= 1)
        for (int i=0 ; i<maxIndex ; i+=1)
            if (pBegin[i]>pBegin[i+1])
                swap( (pBegin[i]), (pBegin[i+1]));
}


void insertSortP(float *pBegin, float *pEnd){

    for (float *pLastInOrder=pBegin; pLastInOrder<pEnd-1 ; pLastInOrder+=1){
        float x = *(pLastInOrder+1);
        float *p = pLastInOrder;
        for (   ; p>=pBegin && *p>x ; p-=1)
            *(p+1) = *p;
        *(p+1) = x;
    }
}

void fillwithrandom(float *pBegin, int x){
    for(int i =0; i<x; ++i){
        pBegin[i] = dalgoRandom();
    }
}

void switch_firts_and_last(float* pFirst, float* pLast){
    float oldFirst = *pFirst;
    *pFirst = *(pLast-1);
    *(pLast-1) = oldFirst;
}


void testingSortAlgoritms(){

    // Här kan du skriva testkod om du vill experimentera med algoritmerna
    // men i just detta uppdrag är det ingen kravatt skriva testkod.

    const int size = 10000;
    float arr[size]{0};
    float arr2[size]{0};

    fillwithrandom(&arr[0],size);
    fillwithrandom(&arr2[0],size);

    cout << "Testing the sorters on random arrays..." << endl;

    bubbleSortI(&arr[0],&arr[size]);
    cout << "bubble1 done" << endl;      this_thread::sleep_for(chrono::milliseconds(100));
    insertSortP(&arr2[0],&arr2[size]);
    cout << "insert1 done" << endl;         this_thread::sleep_for(chrono::milliseconds(100));

    cout << "Testing the sorters with already sorted arrays..." << endl;
    bubbleSortI(&arr[0],&arr[size]);
    cout << "bubble2 done" << endl;         this_thread::sleep_for(chrono::milliseconds(100));
    insertSortP(&arr2[0],&arr2[size]);
    cout << "insert2 done" << endl;         this_thread::sleep_for(chrono::milliseconds(100));

    cout << "switching postions of first and last element" << endl;

    switch_firts_and_last(&arr[0],&arr[size]);
    switch_firts_and_last(&arr2[0],&arr2[size]);

    cout << "Testing the sorters with sorted but switched first and last..." << endl;

    bubbleSortI(&arr[0],&arr[size]);
    cout << "bubble1 done" << endl;         this_thread::sleep_for(chrono::milliseconds(100));
    insertSortP(&arr2[0],&arr2[size]);
    cout << "insert1 done" << endl;      this_thread::sleep_for(chrono::milliseconds(100));

    cout << "Tests are finished..." <<endl;

}


const char* nameOfStudent1(){
    return "Simon Magnusson"; // ändra till ditt namn
}

