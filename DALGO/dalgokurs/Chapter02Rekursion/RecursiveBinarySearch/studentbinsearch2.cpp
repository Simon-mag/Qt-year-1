#include "studentbinsearch2.h"

#include <iostream>

using namespace std;


const char* nameOfStudent2(){
    return "Simon Magnusson";
}


// Returnerar pekare till det första tal som är >= x, eller
// pEnd om inget sådant tal finns.

const float* pointerToFirstElementGreaterOrEqualToX(float x, const float* pBegin, const float* pEnd){
    int size = pEnd - pBegin;
    const float* pMid = pBegin + (size/2);

    if(x < *pBegin)
        return pBegin;
    if(x > *(pEnd-1))
        return pEnd;

    if(size == 1)
        return pMid;

    if(x <= *pMid)
        return pointerToFirstElementGreaterOrEqualToX(x,pBegin,pMid);
    else
        return pointerToFirstElementGreaterOrEqualToX(x,pMid+1,pEnd);

}






void studentsTest2(){

    cout << "Har borde studentens testresultat synas\n\n";

    int x = 3;
    float arr[10]{1,1,1,2,2,2,3,4,5,5};
    const float *pfirstelement = pointerToFirstElementGreaterOrEqualToX(x,&arr[0],&arr[10]);

    if(true)
        cout << "The adress to the first value in the array is: " << pfirstelement << " with a value of: " << *pfirstelement << endl
             << "The actual adress to the pointed out value is: " << (arr+6) << " and value is: " << arr[6] << endl
             << "So these two adresses should be equal ->" << endl
             << pfirstelement << '\n' << (arr+6) << endl;

    else
        cout << "This array does not contain a " << x << "..." << endl;


}
