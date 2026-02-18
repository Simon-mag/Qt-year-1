#include "studentsMinheap.h"
#include "assert.h"
#include <iterator>



const char* nameOfStudent(){
    return "Simon Magnusson";
}

MinHeap::MinHeap(int sizeOfArray)
    :m_sizeOfArray(sizeOfArray)
{
    n_theArray = new int[m_sizeOfArray];
    m_size = 0;
}

MinHeap::~MinHeap(){
    delete[] n_theArray;
}

void MinHeap::insert(int data){
    assert( !isFull() );
    m_size += 1;
    n_theArray[0] = data;
    int ixHole = m_size;

    while(n_theArray[ixHole/2] > data){
        n_theArray[ixHole] = n_theArray[ixHole/2];
        ixHole /= 2;
    }
    n_theArray[ixHole] = data;
}
/*  ifall mamman(ix/2) till noden vi är på är
    större än talet så kommer vi ge den nod vi är
    på just nu mammans värde, så den blir "tom/ledig" */


int MinHeap::min(){
    return n_theArray[1];
}


void MinHeap::deleteMin(){
    assert( !isEmpty() );
    n_theArray[1] = n_theArray[m_size];
    m_size -= 1;
    percolateDown(1);
}


void MinHeap::percolateDown(int ix){
    int data = n_theArray[ix];

    while(ix*2 <= m_size){

        int ixChild = ix*2;
        if(ixChild != m_size && n_theArray[ixChild+1] < n_theArray[ixChild])
            ixChild +=1;

        if(n_theArray[ixChild] >= data)
            break;
        n_theArray[ix] = n_theArray[ixChild];
        ix = ixChild;
    }
    n_theArray[ix] = data;
}

int MinHeap::size(){
    return m_size;
}

void MinHeap::fillArrayWithData(int *newData, int size)
{
    assert(size<m_sizeOfArray);

    for (int i=1; i<=size ; i+=1)
        n_theArray[i] = newData[i];
    m_size = size;
}
