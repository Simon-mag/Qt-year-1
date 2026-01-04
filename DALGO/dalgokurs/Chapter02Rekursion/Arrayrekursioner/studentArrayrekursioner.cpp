#include "stuff.h"
#include "studentArrayrekursioner.h"
#include <cassert>
#include <iostream>
//#include <random>

using namespace std;
using namespace ragstuff;


std::string nameOfStudent(){
    return "Simon Magnusson";  // TODO andra till ditt namn!
}



float sum(const float *pBegin, const float *pEnd){

    if(pBegin >= pEnd)
        return 0;

    return *pBegin + sum(pBegin+1, pEnd);
}


void fillValue(float value, float *pBegin, float *pEnd){

    if(pBegin >= pEnd)
        return;

    *pBegin = value;
    fillValue(value, pBegin+1, pEnd);
}


bool hasValueInRange(float min, float max, const float *pBegin, const float *pEnd){

    if(pBegin >= pEnd)
        return false;

    if(min <= *pBegin && *pBegin < max)
        return true;

    return hasValueInRange(min, max, pBegin+1, pEnd);
}


int numberOfValuesInRange(float min, float max, const float *pBegin, const float *pEnd){

    if(pBegin >= pEnd)
        return 0;

    if(min <= *pBegin && *pBegin < max)
        return 1 + numberOfValuesInRange(min,max,pBegin+1,pEnd);
    return 0 + numberOfValuesInRange(min,max,pBegin+1,pEnd);
}



void studentTest(){

    float arr[10]{1,2,3,4,5,6,7,8,9,10};
    float empty[0];
    float sumarr = sum(arr,&arr[10]);
    float sumempty = sum(empty,&empty[0]);

    assert(sum(arr,&arr[10])== 55);
    assert(sum(empty,&empty[0])==0);

    slout << "sum of arr is: " << sumarr << "\n";
    slout << "sum of empty is: " << sumempty << "\n\n";


    float arrfill[10]{0};
    int value= 42;
    fillValue(value,arrfill,&arrfill[10]);

    cout << "This is the array after its filled with " << value << endl << "( ";
    for(int i=0; i<10; ++i){
        cout << arrfill[i] << " ";
        assert(arrfill[i] == value);
    }
    cout <<")" << endl;

    assert(hasValueInRange(3,5,arr,&arr[10]));
    slout << "\n" << "testing arr(filled) array..." << endl;

    if(hasValueInRange(3,5,arr,&arr[10]))
        cout <<"This array has values within the range 3-5" << endl;
    else
        cout << "This array doesnt have any values within the range 3-5" << endl;

    assert(!hasValueInRange(3,5,empty,&empty[0]));
    slout << "\n" << "testing empty array... \n";

    if(hasValueInRange(3,5,empty,&empty[0]))
        cout <<"This array has values within the range 3-5\n" << endl;
    else
        cout << "This array doesnt have any values within the range 3-5 \n" << endl;

    slout << "let's see how many values arr has within the range 2-7...\n";
    assert(numberOfValuesInRange(2,7,arr,&arr[10]) == 5);
    cout << "arr has " << numberOfValuesInRange(2,7,arr,&arr[10]) << " values within the range" << endl;

}
