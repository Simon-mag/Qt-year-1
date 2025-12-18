#include "student1.h"
#include <cassert>
#include "ragnarstest1.h"
#include "stuff.h"

#include <iostream>
using namespace std;
using namespace ragstuff;


// Läs Detta!

// Pekaruppdragen går ut på att implementera nedastående funktioner
// Många funktioner skall implementeras på två olika sätt (I och P):
// Version I: Räkna ut size och använd arraynotation med hakparanteser och heltalsindex.
// Version P: Använd istället pekarnotation, dvs  *p,  p+=1,  etc.




// ************************************************************
// ANROP:   char* namn = nameOfStudent1();
// UPPGIFT: Returnerar ditt namn!
// ************************************************************
const char* nameOfTheStudent1(){
    return "Labb ass";
}




// ################ version I, löses med [ ]  och indexnotation #############



// ************************************************************
// ANROP:   float value = minimumI(&arr[0], &arr[size]);
// UPPGIFT: Returnerar arrayens minsta värde
// ************************************************************
float minimumI(const float *pBegin, const float *pEnd){

    // Jag låter min egen lösnin ligga kvar.
    // Förstå denna! Lös de andra uppgifterna själv.

    assert( pBegin < pEnd );

    int size = pEnd - pBegin;
    float extreme = pBegin[0];
    for (int i=0; i<size ; i+=1)
        if (pBegin[i]<extreme)
            extreme = pBegin[i];
    return extreme;
}


// ************************************************************
// ANROP:   float value = maximumI( &arr[0], &arr[size] );
// UPPGIFT: Returnerar arrayens största värde
// ************************************************************
float maximumI(const float *pBegin, const float *pEnd){
    assert( pBegin < pEnd );

    float max = pEnd[-1];
    for (int i = 0; i < (pEnd - pBegin); ++i) {
        if (pBegin[i] > max) {
            max = pBegin[i];
        }
    }
    return max;
}


// ************************************************************
// ANROP:   float value = sumI( &arr[0], &arr[size] );
// UPPGIFT: Returnerar summan av alla element.
// ************************************************************
float sumI(const float *pBegin, const float *pEnd){
    assert( pBegin < pEnd );

    float sum = 0;
    for (int i = 0; i < (pEnd - pBegin); ++i) {
        sum += pBegin[i];
    }
    return sum;
}


// ************************************************************
// ANROP:   fillRandomI( &arr[0], &arr[size] );
// UPPGIFT: Fyller arrayen med oberoende slumpdata
// ************************************************************
void fillRandomI(float *pBegin, float *pEnd){
    assert( pBegin < pEnd );

    for (int i = 0; i < (pEnd - pBegin); ++i) {
        pBegin[i] = dalgoRandom();
    }
}

// ************************************************************
// ANROP:   fillSortedRandomI( &arr[0], &arr[size] );
// UPPGIFT: Fyller arrayen med sorterat slumpdata. Minst först
// ************************************************************
void fillSortedRandomI(float *pBegin, float *pEnd){
    assert( pBegin < pEnd );

    for (int i = 0; i < (pEnd - pBegin); ++i) {
        if (i == 0) {
            pBegin[i] = dalgoRandom();
        } else {
            pBegin[i] = pBegin[i-1] + dalgoRandom();
        }
    }
}



// ************************************************************
// ANROP:   bool contains = hasValueInRangeI(min, max, &arr[0], &arr[size] );
// UPPGIFT: Returnerar true om arrayen ett värde i det halvt öppna intervallet min <= x < max.
// ************************************************************
bool  hasValueInRangeI(float min, float max, const float *pBegin, const float *pEnd){
    assert( min <= max );

    for (int i = 0; i < (pEnd - pBegin); ++i) {
        if (min <= pBegin[i] && pBegin[i] < max) {
            return true;
        }
    }
    return false;
}

// ************************************************************
// ANROP:   int number = numberOfValuesInRange(min, max,  &arr[0], &arr[size] );
// UPPGIFT: Returnerar antalet värden som ligger i det halvt öppna intervallet  min <= x < max.
// ************************************************************
int numberOfValuesInRangeI(float min, float max, const float *pBegin, const float *pEnd){
    assert( min <= max );

    int amount = 0;
    for (int i = 0; i < (pEnd - pBegin); ++i) {
        if (min <= pBegin[i] && pBegin[i] < max) {
            ++amount;
        }
    }
    return amount; // felaktig kodrad
}




// ################ version P, samma uppgifter löses nu med pekarnotation  ###############






float minimumP(const float *pBegin, const float *pEnd){
    // Jag låter min egen lösnin ligga kvar.
    // Förstå denna! Lös de andra uppgifterna själv.

    assert( pBegin < pEnd );
    float extreme = *pBegin;
    for (const float *p=pBegin ; p<pEnd; p+=1)
        if (*p<extreme)
            extreme = *p;
    return extreme;
}


float maximumP(const float *pBegin, const float *pEnd){
    assert( pBegin < pEnd );

    float maximum = *pEnd;

    do {
        if(*pBegin > maximum) {
            maximum = *pBegin;
        }
        ++pBegin;
    } while (pBegin < pEnd);

    return maximum;
}

float sumP(const float *pBegin, const float *pEnd){
    assert( pBegin < pEnd );

    float sum = 0;
    do {
        sum += *pBegin++;
    } while(pBegin < pEnd);
    return sum;

}

void fillRandomP(float *pBegin, float *pEnd){
    assert( pBegin < pEnd );

    while (pBegin < pEnd) {
        *pBegin++ = dalgoRandom();
    }
}



void fillSortedRandomP(float *pBegin, float *pEnd){
    assert( pBegin < pEnd );

    *pBegin++ = dalgoRandom();
    while (pBegin < pEnd) {
        *pBegin++ = *(pBegin-1) + dalgoRandom();
    }
}



bool hasValueInRangeP(float min, float max, const float *pBegin, const float *pEnd){
    assert( min <= max );

    for(const float *pI = pBegin; pI < pEnd; ++pI) {
        if (min <= *pI && *pI < max) {
            return true;
        }
    }
    return false;

}


int numberOfValuesInRangeP(float min, float max, const float *pBegin, const float *pEnd){
    assert( min <= max);

    int amount = 0;
    for(const float *pI = pBegin; pI < pEnd; ++pI) {
        if (min <= *pI && *pI < max) {
            ++amount;
        }
    }
    return amount;
}

bool isSorted(const float *pBegin, const float *pEnd) {

    for(const float *p = pBegin; p < pEnd; ++p) {
        if (*p > *(p+1)) {
            return false;
        }
    }

    return true;
}


// ################ Skriv din egen testkod här! #################


void studentsTest1(){

    // Testa själv dina funktioner här!
    // Det är OBLIGATRORISKT att anropa varje funktion som du själv
    // implementeratrat,  så att labansvarig kan se att du förstått hur funktionerna skall
    // anropas!

    // Helst bör du också skriva kod som verifierar att dina funktioner
    // returnerar korrekta resultat för visa exempel på indata.
    // Istället för att skriva ut ett felmedelande på skärmen bör du se
    // till så att programmet kraschar om det innehåller ett fel!
    // Man kan göra detta genom att anropa:
    //   assert( false );
    // Men istället för att skriva:
    // if (!isOk) // om inte okay..
    //    assert( false );  // ..krascha programmet!
    // Bör man skriva:
    //   assert( isOk );
    // Ännu bättre... Istället för att skriva isOK kan man skriva ett uttryck som
    // blir true eller false, exempelvis (förutsatt att arr[0]==1 och arr[1]==2)
    //   assert( averageElementP(&arr[0],  &arr[2]) == 1.5 );



    cout << "(dina egna tester borde komma har!)\n";

    int size = 5;
    float testArr[5] {9.0,2.0,8.0,-3.0,4.0};

    assert(minimumI(testArr, &testArr[size]) == -3.0);
    assert(minimumP(testArr, &testArr[size]) == -3.0);

    assert(maximumI(testArr, &testArr[size]) == 9.0);
    assert(maximumP(testArr, &testArr[size]) == 9.0);

    assert(sumI(testArr, &testArr[size]) == (9.0 + 2.0 + 8.0 - 3.0 + 4.0));
    assert(sumP(testArr, &testArr[size]) == (9.0 + 2.0 + 8.0 - 3.0 + 4.0));

    assert(hasValueInRangeI(1.0,10.0,testArr, &testArr[size]));
    assert(!hasValueInRangeI(10.0,20.0,testArr, &testArr[size]));

    assert(hasValueInRangeP(1.0,10.0,testArr, &testArr[size]));
    assert(!hasValueInRangeP(10.0,20.0,testArr, &testArr[size]));

    fillRandomI(testArr, &testArr[size]);
    assert(!isSorted(testArr, &testArr[size]));

    fillSortedRandomI(testArr, &testArr[size]);
    assert(isSorted(testArr, &testArr[size]));

    fillRandomP(testArr, &testArr[size]);
    assert(!isSorted(testArr, &testArr[size]));

    fillSortedRandomP(testArr, &testArr[size]);
    assert(isSorted(testArr, &testArr[size]));

    slout << "Labb ass tests Were successfull!" << endl;

}




void mainFunctionInStudent1(){

    slout << "\n\n\n################ testingCode1 ################# \n\n";

    studentsTest1();

    ragnarsTest1();
}


