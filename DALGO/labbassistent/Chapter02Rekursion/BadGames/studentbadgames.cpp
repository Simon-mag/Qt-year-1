#include "studentbadgames.h"
#include <cassert>
#include <iostream>
#include <string>

using namespace std;

bool ragnarsTest1();

string nameOfStudent(){
    return "Labb ass";
}

/**********************************************************
ANROP:   uint elva = oneMore( tio );
UPPGIFT: Returnerar inparametern+1
***********************************************************/
int oneMore(int a){
   return a+1;
}
/**********************************************************
ANROP:   uint nio = oneLess( tio );
UPPGIFT: Returnerar inparametern-1
***********************************************************/
int oneLess(int a){
   return a-1;
}

/**********************************************************
ANROP:   int s = sum(a,b);
UPPGIFT: Returnerar a+b;
***********************************************************/
int sum(int a, int b){

    if (a == 0){
        return b;
    }

    return sum(oneLess(a), oneMore(b));
}

/**********************************************************
ANROP:   int d = diff(a,b);
UPPGIFT: Returnerar a-b;
***********************************************************/
int diff(int a, int b){

    if(b == 0){
        return a;
    }

    return diff(oneLess(a), oneLess(b));
}

/**********************************************************
ANROP:   int prod = product(a,b);
UPPGIFT: Returnerar a*b;
***********************************************************/
int product(int a, int b){

    if (b == 0){
        return 0;
    }

    return sum(a, product(a, oneLess(b)));
}

/**********************************************************
ANROP:   int result = raised(a,b);
UPPGIFT: Returnerar a upphöjt till b;
***********************************************************/
int raised(int a, int b){

    if(b == 0){
        return 1;
    }

    return product(a, raised(a,oneLess(b)));
}

/**********************************************************
ANROP:   int factorial = fac(a);
UPPGIFT: Returnerar a!
***********************************************************/
int fac(int a){

    if(a == 0){
        return 1;
    }

    return product(a, fac(oneLess(a)));
}


void studentsTest(){
    // skriv bara mycket små tal ( < 5 )
    // Annars kanske programmet kraschar pga stackoverflow

    assert(sum(1,3) == 4);
    assert(diff(3,1) == 2);
    assert(product(3,3) == 9);
    assert(raised(2,4) == 16);
    assert(fac(4) == 24);

}

int main()
{

    studentsTest();

    ragnarsTest1();

}

