#include "student1.h"
#include <cassert>
#include "ragnarstest1.h"
#include "dalgorandom.h"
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
    return "Simon Magnusson";
}

float random_generator(){
    float number = (time(nullptr)%123) +rand();
    return number;
}


// ################ version I, löses med [ ]  och indexnotation #############



// ************************************************************
// ANROP:   float value = minimumI(&arr[0], &arr[size]);
// UPPGIFT: Returnerar arrayens minsta värde
// ************************************************************
float minimumI(const float *pBegin, const float *pEnd){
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
    assert(pBegin < pEnd);
    float edge = pBegin[0];

    for(int i=0; i<(pEnd-pBegin); ++i){
        if(pBegin[i] > edge)
            edge = pBegin[i];
    }
    return edge;
}


// ************************************************************
// ANROP:   float value = sumI( &arr[0], &arr[size] );
// UPPGIFT: Returnerar summan av alla element.
// ************************************************************
float sumI(const float *pBegin, const float *pEnd){
    float sum=0;

    for(int i=0; i<(pEnd - pBegin); ++i){
        sum += pBegin[i];
    }
    return sum;
}


// ************************************************************
// ANROP:   fillRandomI( &arr[0], &arr[size] );
// UPPGIFT: Fyller arrayen med oberoende slumpdata
// ************************************************************
void fillRandomI(float *pBegin, float *pEnd){

    for(int i=0; i<(pEnd - pBegin); ++i){
        pBegin[i] = random_generator();
    }

}

// ************************************************************
// ANROP:   fillSortedRandomI( &arr[0], &arr[size] );
// UPPGIFT: Fyller arrayen med sorterat slumpdata. Minst först
// ************************************************************
void fillSortedRandomI(float *pBegin, float *pEnd){
    pBegin[0] = random_generator();

    for(int i=1; i<(pEnd - pBegin); ++i){
        pBegin[i] = pBegin[i-1] + random_generator();
    }
}



// ************************************************************
// ANROP:   bool contains = hasValueInRangeI(min, max, &arr[0], &arr[size] );
// UPPGIFT: Returnerar true om arrayen ett värde i det halvt öppna intervallet min <= x < max.
// ************************************************************
bool  hasValueInRangeI(float min, float max, const float *pBegin, const float *pEnd){
    assert(min<=max);
    bool checker = false;

    for(int i=0; i<(pEnd-pBegin); ++i){
        if(min <= pBegin[i] && pBegin[i] < max)
            checker = true;
    }
    return checker;
}



// ************************************************************
// ANROP:   int number = numberOfValuesInRange(min, max,  &arr[0], &arr[size] );
// UPPGIFT: Returnerar antalet värden som ligger i det halvt öppna intervallet  min <= x < max.
// ************************************************************
int numberOfValuesInRangeI(float min, float max, const float *pBegin, const float *pEnd){
    assert(min<=max);
    int counter = 0;

    for(int i=0; i<(pEnd-pBegin); ++i){
        if(min <= pBegin[i] && pBegin[i] < max)
            counter +=1;
    }
    return counter;
}




// ################ version P, samma uppgifter löses nu med pekarnotation  ###############






float minimumP(const float *pBegin, const float *pEnd){
    // Jag låter min egen lösnin ligga kvar.
    // Förstå denna! Lös de andra uppgifterna själv.

    assert( pBegin < pEnd );
    float extreme = *pBegin;
    for(;pBegin != pEnd; ++pBegin)
        if(*pBegin < extreme)
            extreme = *pBegin;
    return extreme;
}


float maximumP(const float *pBegin, const float *pEnd){
    assert(pBegin < pEnd);
    float edge = *pBegin;

    for(const float *p=pBegin; p<pEnd; ++p){
        if(*p > edge)
            edge = *p;
    }
    return edge;
}

float sumP(const float *pBegin, const float *pEnd){
    float sum = 0;

    for(const float *p=pBegin; p<pEnd; ++p){
        sum += *p;
    }
    return sum;
}



void fillRandomP(float *pBegin, float *pEnd){

    for(float *p=pBegin; p<pEnd; ++p){
        *p = random_generator();
    }
}



void fillSortedRandomP(float *pBegin, float *pEnd){
    *pBegin = random_generator();

    for(float *p=(pBegin+1); p<pEnd; ++p){
        *p = *(p-1) + random_generator();
    }
}



bool hasValueInRangeP(float min, float max, const float *pBegin, const float *pEnd){
    assert(min<=max);
    bool checker = false;

    for(const float *p=pBegin; p<pEnd; ++p){
        if(min <= *p && *p < max)
            checker = true;
    }
    return checker;
}


int  numberOfValuesInRangeP(float min, float max, const float *pBegin, const float *pEnd){
    assert(min<=max);
    int counter=0;

    for(const float *p=pBegin; p<pEnd; ++p){
        if(min <= *p && *p < max)
            counter +=1;
    }
    return counter;
}


// ################ Skriv din egen testkod här! #################


void studentsTest1(){

    // Testa själv dina funktioner här!
    // Det är OBLIGATRORISKT att anropa varje funktion som du själv
    // implementeratrat,  så att labansvarig kan se att du förstått hur funktionerna skall
    // anropas!

    // Helst bör du också skriva kod som verifierar att dina funktioner
    // returnerar korrekta resultat för vissa exempeel på indata.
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

    float arr[10]{-2,4,98,23,41,7,-15,20,30,1};

    float min = minimumI(arr, &arr[10]);
    float max = maximumI(arr, &arr[10]);
    assert(min == -15);
    assert(max == 98);

    min = minimumP(arr, &arr[10]);
    max = maximumP(arr, &arr[10]);
    assert(min == -15);
    assert(max == 98);

    assert(sumI(arr, &arr[10]) == ((-2)+4+98+23+41+7+(-15)+20+30+1));
    assert(sumP(arr, &arr[10]) == ((-2)+4+98+23+41+7+(-15)+20+30+1));

    float arr2I[20];
    float arr2P[20];

    fillRandomI(arr2I, &arr2I[20]);
    fillRandomP(arr2P, &arr2P[20]);

    for(const float *p=arr2I+1; p<&arr2I[20]; ++p){
        assert(*(p-1) != *p);
    }
    for(const float *p=arr2P+1; p<&arr2P[20]; ++p){
        assert(*(p-1) != *p);
    }

    fillSortedRandomI(arr2I, &arr2I[20]);
    fillSortedRandomP(arr2P, &arr2P[20]);

    for(const float *p=arr2I+1; p<&arr2I[20]; ++p){
        assert(*(p-1) <= *p);
    }
    for(const float *p=arr2P+1; p<&arr2P[20]; ++p){
        assert(*(p-1) <= *p);
    }

    float range_arr[5]{1,2,5,8,9};
    assert(hasValueInRangeI(3,6,range_arr, &range_arr[5]));
    assert(hasValueInRangeP(3,6,range_arr, &range_arr[5]));
    assert(!hasValueInRangeI(10,15,range_arr, &range_arr[5]));
    assert(!hasValueInRangeP(20,25,range_arr, &range_arr[5]));

    assert(numberOfValuesInRangeI(1,8,range_arr, &range_arr[5])== 3);
    assert(numberOfValuesInRangeI(1,3,range_arr, &range_arr[5])== 2);
    assert(numberOfValuesInRangeP(1,8,range_arr, &range_arr[5])== 3);
    assert(numberOfValuesInRangeP(1,3,range_arr, &range_arr[5])== 2);


    slout << "The self tests were succesfull! \n";
    slout << "Proceding to Ragnars tests...   \n";
}




void mainFunctionInStudent1(){

    cout << "\n\n\n################ testingCode1 ################# \n\n";

    studentsTest1();

    ragnarsTest1();
}


