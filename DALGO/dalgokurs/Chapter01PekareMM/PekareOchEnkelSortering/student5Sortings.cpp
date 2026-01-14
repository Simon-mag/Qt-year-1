#include "student5Sortings.h"
#include "student3swaps.h"
#include "student1.h"
#include "ragnarstest5.h"
#include "stuff.h"

#include <cassert>
#include <algorithm>
#include <iostream>
using namespace std;
using namespace ragstuff;

// Läs detta!
// Nedan finns version I och P av bubble- respektive insert-sort.

// Själv har jag implementerat bubbleSortI och insertSortP.
// Två algoritmer återstår!



// ************************************************************
// ANROP:   char* namn = nameOfStudent5();
// UPPGIFT: Returnerar ditt namn!
// ************************************************************
const char* nameOfTheStudent5(){
    return "Simon Magnusson";  // Byt ut denna sträng mot ditt eget namn!
}



/**********************************************************************************
 * ANROP:   bubbleSortI( pBegin, pEnd);
 * UPPGIFT: pBegin och pEnd definierar en array av element (pBegin pekar på det
 *          första elementet och pEnd EFTER det sista).
 *          Funktionen sorterar arrayen så att det minsta elementet hamnar först.
 *
 *          Algoritmen bubbleSort beskrivs i uppdragshäftet!!
 *          Nedanstående I-version använder  heltalsindex och hakparanteser.
 * ********************************************************************************/

void bubbleSortI(float *pBegin, float *pEnd){
    long int size = pEnd - pBegin;
    for (long int maxIndex = size-1 ; maxIndex>0 ; maxIndex -= 1)
        for (int i=0 ; i<maxIndex ; i+=1)
            if (pBegin[i]>pBegin[i+1])
                swap((pBegin[i]), (pBegin[i+1])); // din egen swap-funktion
}


/**********************************************************************************
 * ANROP:   insertSortP( pBegin, pEnd);
 * UPPGIFT: pBegin och pEnd definierar en array av element (pBegin pekar på det
 *          första elementet och pEnd EFTER det sista).
 *          Funktionen sorterar arrayen så att det minsta elementet hamnar först.
 *
 *          Algoritmen insertSort beskrivs i uppdragshäftet!!
 *          Nedanstående P-version använder varken heltalsindex eller hakparanteser.
 * ********************************************************************************/
void insertSortP(float *pBegin, float *pEnd){
    for (float *pLastInOrder=pBegin; pLastInOrder<pEnd-1 ; pLastInOrder+=1){
        float x = *(pLastInOrder+1);
        float *pValue = pLastInOrder;
        for (   ; pValue>=pBegin && *pValue>x ; pValue-=1)
            *(pValue+1) = *pValue;
        *(pValue+1) = x;
    }
}


// ++++++++++++++++++++++++++ studentkod här nedanför ++++++++++++++++++++++++++++++


/**********************************************************************************
 * ANROP:   bubbleSortP( pBegin, pEnd);
 * UPPGIFT: pBegin och pEnd definierar en array av element (pBegin pekar på det
 *          första elementet och pEnd EFTER det sista).
 *          Funktionen sorterar arrayen så att det minsta elementet hamnar först.
 *
 *          Algoritmen som används måste vara den version av bubbleSort som
 *          beskrivs i uppdragshäftet!! Se bubbleSortI ovan!
 *
 *          Syftet är bl.a. att träna på pekare.
 *          Man får varken använda heltalsindex eller hakparanteser.
 * ********************************************************************************/
void bubbleSortP(float *pBegin, float *pEnd){
    int limit = 0;
    bool swapped;

    for(float *i=pBegin; i<pEnd; ++i, ++limit){
        swapped = false;
        for(float *b=pBegin; b<(pEnd-1)-limit; ++b){
            if(*b > *(b+1)){
                swap(*b, *(b+1));
                swapped = true;
            }
        }
        if(!swapped) break;
    }
}

void bubbleSortP2(float *pBegin, float *pEnd){
    for(float* pI=(pEnd-1); pI>pBegin; --pI)
        for(float* pB=pBegin; pB<pI; ++pB)
            if(*pB > *(pB+1))
                swap(*pB, *(pB+1));
}


/**********************************************************************************
 * ANROP:   insertSortI( pBegin, pEnd);
 * UPPGIFT: pBegin och pEnd definierar en array av element (pBegin pekar på det
 *          första elementet och pEnd EFTER det sista).
 *          Funktionen sorterar arrayen så att det minsta elementet hamnar först.
 *
 *          Algoritmen som används måste vara den version av insertSort som
 *          beskrivs i uppdragshäftet!! se insertSortP ovan!
 *
 *          Nedanstående version skall använda heltalsindex och hakparanteser.
 *
 * ********************************************************************************/
void insertSortI(float *pBegin, float *pEnd){
    long int size = (pEnd-pBegin);

    for(long int i = 0; i<size-1; ++i){
        float x = pBegin[i+1];
        int inner = i;
        for(;inner>=0 && pBegin[inner]>x; --inner)
            pBegin[inner+1] = pBegin[inner];
        pBegin[inner+1] = x;
    }
}

void print_arr(float *pBegin, int size){
    cout << "(";
    for(int i=0; i<size; ++i){
        cout << pBegin[i] << " ";
    }
    cout <<")" << endl;
}

void studentsTest5(){

    // Testa själv bubble- och insert- sort här!
    cout << "Dina egna tester maste komma har!\n";

    slout << "Testing my bubble sortings  \n";

    const int size = 10;
    float arr[size]{0};
    float arr2[size]{0};
    fillRandomI(arr,&arr[size]);
    fillRandomI(arr2,&arr2[size]);

    print_arr(arr,size);
    bubbleSortP(arr,&arr[size]);
    print_arr(arr,size);
    cout << endl;
    print_arr(arr2,size);
    insertSortI(arr2,&arr2[size]);
    print_arr(arr2,size);

    assert(is_sorted(arr,&arr[size]));
    assert(is_sorted(arr2,&arr2[size]));

    slout << "My own tests seems to have worked.." << endl;

}


void mainFunctionInStudent5(){

    cout << "\n\n\n################ testingCode5 #################\n\n";

    studentsTest5();

    ragnarsTest5();

}
