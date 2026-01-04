#include "studentbadgames.h"
#include <iostream>
#include <string>
#include <cassert>
#include "stuff.h"

using namespace std;

bool ragnarsTest1();

string nameOfStudent(){
    return "Simon Magnusson";
}

/**********************************************************
ANROP:   int elva = oneMore( tio );
UPPGIFT: Returnerar inparametern+1
***********************************************************/
int oneMore(int a){
   return a+1;
}
/**********************************************************
ANROP:   int nio = oneLess( tio );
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
    assert(a >=0 && b >=0);

    if(b == 0)
        return a;

    return sum(oneMore(a) ,oneLess(b));
}

/**********************************************************
ANROP:   int d = diff(a,b);
UPPGIFT: Returnerar a-b;
***********************************************************/
int diff(int a, int b){

    if(b == 0)
        return a;

    return diff(oneLess(a) ,oneLess(b));
}

/**********************************************************
ANROP:   int prod = product(a,b);
UPPGIFT: Returnerar a*b;
***********************************************************/
int product(int a, int b){

    if(b == 0)
        return 0;

    return sum(a , product(a,oneLess(b)) );
}

/**********************************************************
ANROP:   int result = raised(a,b);
UPPGIFT: Returnerar a upphöjt till b;
***********************************************************/
int raised(int a, int b){

    if(b == 0)
        return 1;

    return product(a,raised(a,oneLess(b)));
}

/**********************************************************
ANROP:   int factorial = fac(a);
UPPGIFT: Returnerar a!
***********************************************************/
int fac(int a){

    if(a == 0)
        return 1;

    return product(a,fac(oneLess(a)));
}


void studentsTest(){

    int a1 = 1;
    int a2 = 2;
    int a3 = 3;
    int a4 = 4;
    int a5 = 5;

    ragstuff::slout << "Testing my functions... \n";

    cout << "The sum of 2 and 5 should be: 7 and the function got: " << sum(a2,a5) << endl;
    assert(sum(a2,a5)== 7);

    cout << "The diff of 4 and 1 should be: 3 and the function got: " << diff(a4,a1) << endl;
    assert(diff(a4,a1)== 3);

    cout << "The product of 3 and 3 should be: 9 and the function got: " << product(a3,a3) << endl;
    assert(product(a3,a3)== 9);

    cout << "The exponential of 2 raised to 5 should be: 32 and the function got: " << raised(a2,a5) << endl;
    assert(raised(a2,a5) == 32);

    cout << "The facultiet of 5! should be: 120 and the function got: " << fac(a5) << endl;
    assert(fac(a5)== 120);

}

int main()
{

    studentsTest();

    ragnarsTest1();

}

