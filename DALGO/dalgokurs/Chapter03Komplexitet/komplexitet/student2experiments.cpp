#include "experiments.h"

#include "sortingalgorithms.h"

#include <QElapsedTimer>
#include "dalgorandom.h"
#include <iostream>
using namespace std;



/***********************************************************************

 Resultat av experimenten:

Enligt experimenten så ser det ut som att analysen stämde hyfsat förutom att bubblesorten
nu verkar vara mycket snabbare när den inte är slumpmässig från början.


Fyll i körttid OCH komplexitet i nedanstående tabell

----------------------------------------------------------------
            |     ordnat   |   nästan ordnat |   slumpmässigt  |
----------------------------------------------------------------
bubbleSort  |  9.555  O(n) |   9.6    O(n)   |   33.8  O(n^2)  |
----------------------------------------------------------------
insertSort  |  0      O(n) |   0.001  O(n)   |   5.617 O(n^2)  |
----------------------------------------------------------------
std::sort   |  0.014  O(n) |   0.006  O(n)   |   0.005  O(n)   |
----------------------------------------------------------------

TODO fyll också i nedanstående!

körtiden för insertSort (slumpmässig) skattas med t(n) = c*n^2
där c = 5.604*10^(-10)

Tiden att sortera sortera 10 miljoner tal borde då bli

= 56040  sekunder, dvs 15.5 timmar.

Med std::sort tog det 1.905 sekunder att sortera 10 miljoner tal.



************************************************************************/

void fillwithrandoms(float *pBegin, int x){
    for(int i =0; i<x; ++i){
        pBegin[i] = dalgoRandom();
    }
}
void fillSortedRandomI(float *pBegin, float *pEnd){
    pBegin[0] = dalgoRandom();

    for(int i=1; i<(pEnd - pBegin); ++i){
        pBegin[i] = pBegin[i-1] + dalgoRandom();
    }
}

void fillAlmostSortedRandomI(float *pBegin, float *pEnd){
    pBegin[0] = dalgoRandom();

    for(int i=1; i<(pEnd - pBegin); ++i){
        pBegin[i] = pBegin[i-1] + dalgoRandom();
    }

    swap(pBegin[0], *(pEnd-1));
}


void sixExperiments(){

    cout << endl << endl << "sixExperiments()" << endl ;

    // Om du gör detta frivilliga uppdrag behöver du skriva kod här.
    // Du behöver också skriva funktioner som fyller
    // arrayer på olika sätt, sorterar, och mäter tid.
    //
    // Skriv inte koden så att du manuellt måste byta ut sorteringsfunktionerna
    // när du gör dina experiment, utan skriv koden så att denna funktion utför
    // alla 6 experimenten i följd! (Självklart får du dela upp koden i flera funktioner)
    // Låt sådan all kod ligga kvar så att jag kan upprepa dina experiment
    // utan att ändra i din kod.
    // One more thing: Tänk på att sorteringsalgoritmerna sorterar, och att du därför
    // måste återställa arrayernas slumpmässighet innan varje sortering (skriv gärna
    // hjälpfunktioner som fillWithRandom, fillWithRandomSorted, fillWithAlmostSorted).

    // Redogör för resultatet med en tabell i kommentaren överst i denna fil.

    const int size = 100000;
    QElapsedTimer myTimer;
    float* pTestArr = new float[size];


    fillwithrandoms(pTestArr,size);
    cout << "Testing bubbleSortI with random array.." << endl;
    myTimer.start();

    bubbleSortI(&pTestArr[0],&pTestArr[size]); cout << pTestArr[0] << endl;

    float elapsedTime = (float) myTimer.elapsed() / 1000.0;
    cout << "Done! And it took " << elapsedTime << " seconds." << endl << endl;


    fillwithrandoms(pTestArr,size);
    cout << "Testing InsertSortP with random array.." << endl;
    myTimer.start();

    insertSortP(&pTestArr[0],&pTestArr[size]);cout << pTestArr[0] << endl;

    elapsedTime = (float) myTimer.elapsed() / 1000.0;
    cout << "Done! And it took " << elapsedTime << " seconds." << endl << endl
         << "Switching the first and last elements in the arrays..." << endl;


    fillAlmostSortedRandomI(&pTestArr[0], &pTestArr[size]);
    cout << "Testing BubblesortI with a almost sorted array..." << endl;
    myTimer.start();

    bubbleSortI(&pTestArr[0],&pTestArr[size]);cout << pTestArr[0] << endl;

    elapsedTime = (float) myTimer.elapsed() / 1000.0;

    cout << "Done! And it took " << elapsedTime << " seconds." << endl << endl

         << "Testing insertsortP with almost sorted array..." << endl;


    fillAlmostSortedRandomI(&pTestArr[0], &pTestArr[size]);

    myTimer.start();

    insertSortP(&pTestArr[0],&pTestArr[size]);cout << pTestArr[0] << endl;

    elapsedTime = (float) myTimer.elapsed() / 1000.0;
    cout << "Done! And it took " << elapsedTime << " seconds." << endl << endl;

    fillSortedRandomI(&pTestArr[0],&pTestArr[size]);
    cout << "Finally testing bubblesortI with an already sorted array" << endl;

    myTimer.start();

    bubbleSortI(&pTestArr[0],&pTestArr[size]);cout << pTestArr[0] << endl;

    elapsedTime = (float) myTimer.elapsed() / 1000.0;

    cout << "Done! And it took " << elapsedTime << " seconds." << endl << endl
         << "And insertsortP with an already sorted array" << endl;

    myTimer.start();

    insertSortP(&pTestArr[0],&pTestArr[size]);cout << pTestArr[0] << endl;

    elapsedTime = (float) myTimer.elapsed() / 1000.0;
    cout << "Done! And it took " << elapsedTime << " seconds." << endl << endl;

    cout << "Lets try with std::sort..." << endl
         << "First with random array" << endl;

    fillwithrandoms(&pTestArr[0],size);
    myTimer.start();

    std::sort(&pTestArr[0],&pTestArr[size]); cout << pTestArr[0] << endl;

    elapsedTime = (float) myTimer.elapsed() / 1000.0;
    cout << "Done! And it took " << elapsedTime << " seconds." << endl << endl;


    cout  << "Now with almost sorted array" << endl;

    fillAlmostSortedRandomI(&pTestArr[0],&pTestArr[size]);
    myTimer.start();

    std::sort(&pTestArr[0],&pTestArr[size]); cout << pTestArr[0] << endl;

    elapsedTime = (float) myTimer.elapsed() / 1000.0;
    cout << "Done! And it took " << elapsedTime << " seconds." << endl << endl;


    cout  << "And lastly with a already sorted array" << endl;

    fillSortedRandomI(&pTestArr[0],&pTestArr[size]);
    myTimer.start();

    std::sort(&pTestArr[0],&pTestArr[size]); cout << pTestArr[0] << endl;

    elapsedTime = (float) myTimer.elapsed() / 1000.0;
    cout << "Done! And it took " << elapsedTime << " seconds." << endl << endl;


    delete[] pTestArr;

    float * pArr = new float[10000000];

    fillwithrandoms(&pArr[0], 10000000);

    cout << endl << "Lets try the final boss, std::sort vs an array with size 10 000 000" << endl;

    myTimer.start();

    std::sort(&pArr[0],&pArr[10000000]); cout << pArr[0] << endl;

    elapsedTime = (float) myTimer.elapsed() / 1000.0;
    cout << "Done! And it took " << elapsedTime << " seconds." << endl << endl;

    delete[]pArr;

    cout << endl << "sixExperiments()" << endl;
}


void stdSortExperiment(){
    cout << endl << endl << "stdSortExperiment()" << endl;
}

const char* nameOfStudent2(){
    return "Simon Magnusson"; // ändra till ditt namn
}

