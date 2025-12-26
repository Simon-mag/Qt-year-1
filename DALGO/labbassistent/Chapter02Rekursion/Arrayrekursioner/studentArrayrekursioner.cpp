#include "studentArrayrekursioner.h"
#include <cassert>
#include <iostream>

using namespace std;



std::string nameOfStudent(){
    return "Labb ass";  // TODO andra till ditt namn!
}



float sum(const float *pBegin, const float *pEnd){
    if (pBegin >= pEnd)
        return 0;

    return *pBegin + sum(pBegin + 1, pEnd);
}


void fillValue(float value,  float *pBegin,  float *pEnd){
    if (pBegin >= pEnd)
        return;

    *pBegin = value;

    fillValue(value, pBegin + 1, pEnd);
}

bool hasValueInRange(float min, float max, const float *pBegin, const float *pEnd){
    if (pBegin >= pEnd)
        return false;
    if (min < *pBegin && *pBegin <= max)
        return true;

    return hasValueInRange(min, max, pBegin + 1, pEnd);
}

int numberOfValuesInRange(float min, float max, const float *pBegin, const float *pEnd){
    if(pBegin >= pEnd)
        return 0;

    if (min < *pBegin && *pBegin <= max)
        return 1 + numberOfValuesInRange(min, max, pBegin + 1, pEnd);

    return 0 + numberOfValuesInRange(min , max, pBegin + 1, pEnd);
}



void studentTest(){

    cout << "Testing my array recursion functions" << endl;

    float arr[5] {1.0, 2.0, 3.0, 4.0, 5.0};

    assert(sum(arr, &arr[5]) == 15.0);

    assert(hasValueInRange(1.0, 5.0, arr, &arr[5]));
    assert(numberOfValuesInRange(1.0, 5.0, arr, &arr[5]) == 4);

    fillValue(10.0, arr, &arr[5]);

    for (int i = 0; i < 5; ++i)
        assert(arr[i] == 10.0);

    cout << "Tests were succesfull for labb ass \n\n";
}



