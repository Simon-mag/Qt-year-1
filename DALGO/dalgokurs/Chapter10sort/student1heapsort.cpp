#include "student2heapsort.h"
#include <algorithm>  // får ej anvädas
#include <assert.h>

using namespace std;

const char* nameOfStudentHeapsort(){
    return "Simon Magnusson";
}

void swap(float& a, float& b){
    float oldA = a;
    a = b;
    b = oldA;
}

float max(float* pBegin){
    return *pBegin;
}

void percolateDown(float* pBegin, int size, int ix){
    float data = pBegin[ix];

    while(2*ix+1 < size){
        int ixChild = (2*ix + 1);

        if(ixChild != size-1 && pBegin[ixChild] < pBegin[ixChild+1])
            ixChild +=1;

        if(pBegin[ixChild] < pBegin[ix])
            break;

        swap(pBegin[ixChild] , pBegin[ix]);
        ix = ixChild;
    }
    pBegin[ix] = data;
}

void deleteMax(float* pBegin, int size){
    if (size <= 1) return;
    *pBegin = *(pBegin + size-1);
    percolateDown(pBegin , size-1, 0);
}

void buildMaxHeap(float* pBegin, int size){
    for(int i = size/2; i>=0; --i)
        percolateDown(pBegin, size, i);
}

void heapsort(float* pBegin, float* pEnd){
    int size = pEnd - pBegin;
    buildMaxHeap(pBegin, size);

    for(int i = size-1; i>=0; --i){
        float data = max(pBegin);
        deleteMax(pBegin, i+1);
        pBegin[i] = data;
    }
}

/*
time to sort 8388608 floats with std::sort...
The time was 1595 ms


time to sort 8388608 floats with heapsort...
The time was 4253 ms
 */
