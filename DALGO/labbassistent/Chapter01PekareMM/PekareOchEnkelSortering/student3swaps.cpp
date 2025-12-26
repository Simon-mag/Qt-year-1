#include "student3swaps.h"
#include "dalgorandom.h"
#include "ragnarstest3.h"

#include <cassert>
#include <iostream>
using namespace std;

const char* nameOfTheStudent3(){
    return "Labb ass";  // Byt ut denna sträng mot ditt eget namn!
}


// ################ Implementera swap med pekar- och referensanrop #################



// ANROP:   swap(a,b); eller swap( (&a), (&b) );
// UPPGIFT: Byter värden mellan a och b.
void swap(float* pA, float* pB){
    float oldA = *pA;
    *pA = *pB;
    *pB = oldA;
}

// ANROP:   swap(a,b); eller swap((a), (b));
// UPPGIFT: Byter värden mellan a och b.
void swap(float &a, float &b){
    float oldA = a;
    a = b;
    b = oldA;
}

// För att öva på referenser ger jag här en
// lite annorluna implementerting av max.
float& max(float &a, float &b){
    if (a>b)
        return a;
    return b;
}



void testaMax(){
    float a = 42;
    float b = 108;

    cout << "\n\nmaximum is " << max(a,b) << endl;

    max(a,b) = 1;

    cout << "a=" << a << " , b=" << b << endl;

    /* OBS! Förklara vad ovanstående max(a,b) = 1 gör, och varför!
     * Den kommer att returnera addressen till den största av variablerna
     * och sen tilldela den värdet 1.
     */

}


void studentsTest3(){
  // TODO! Skriv din testkod här
  // Testa båda dina swap versioner
    cout << "Labb ass tests incoming \n\n";

    float n1 = 1;
    float n2 = 2;

    cout << "n1 = " << n1 << " and n2 = " << n2 << endl;

    swap(n1,n2);
    assert(n1 == 2);
    assert(n2 == 1);

    cout << "n1 = " << n1 << " and n2 = " << n2 << endl;
    n1 = 5;

    swap(&n1, &n2);
    assert(n1 == 1);
    assert(n2 == 5);

    cout << "n1 = " << n1 << " and n2 = " << n2
         << "\n\nLabb ass tests succeded" << endl;
}



void mainFunctionInStudent3(){

    cout << "\n\n\n################ testingCode3 #################\n\n";

    studentsTest3();
    testaMax();

    ragnarsTest3();
}
