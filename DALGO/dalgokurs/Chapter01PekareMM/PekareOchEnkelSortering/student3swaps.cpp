#include "student3swaps.h"
#include "dalgorandom.h"
#include "ragnarstest3.h"

#include <cassert>
#include <iostream>
using namespace std;

const char* nameOfTheStudent3(){
    return "Simon Magnusson";  // Byt ut denna sträng mot ditt eget namn!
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
     * Funktionen max kommer att returnera en variabel, i detta fallet kommer ba att returneras
     * och får sen värdet 1 enligt tilldelningen.
     * Därför står det att b är lika med 1 i utskriften. b är störst -> b returneras -> b tilldelas 1.
     */

}


void studentsTest3(){
  // TODO! Skriv din testkod här

  float x = 10;
  float y = 20;
  cout << "x is: " << x << " and y is: " << y;
  swap(&x,&y);
  assert(x == 20 && y == 10);
  cout << endl << "after the change x is: " << x << " and y is: " << y << endl;

  swap(x,y);

  cout << "now x should be its original value of 10 and y 20. \n";
  cout << "x is now: " << x << " and y is now " << y << endl;
}



void mainFunctionInStudent3(){

    cout << "\n\n\n################ testingCode3 #################\n\n";

    studentsTest3();
    testaMax();

    ragnarsTest3();
}
