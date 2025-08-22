// OBS OBS OBS OBS OBS OBS
// Denna fil tillhör INTE rekursionslabbarna, utan en senare laboration!!!!





#include "studentfill2.h"
#include <QDebug>
#include <vector>
#include <deque>   // double-ended-que, har du tillåtelse att använda här!

using namespace std;


const char* nameOfStudent2(){
    return "Simon Magnusson";
}

// Nedanstående struct kan användas för att lagra koordinater
struct RK {
    RK(int r, int k): _r(r),_k(k) {}
    int _r;
    int _k;
};


void nonRecursiveFillStack(int r, int k, IDrawingParent *im, QColor colorOld, QColor colorNew){

    deque<RK> toDoQue;
    toDoQue.push_front(RK(r,k));

    while(!toDoQue.empty()){

        r = toDoQue.back()._r;
        k = toDoQue.back()._k;
        toDoQue.pop_back();

        if(im->isInside(r,k) &&  im->pixel(r,k) == colorOld){
            im->setPixel(r,k,colorNew);
            toDoQue.push_back(RK(r-1,k));
            toDoQue.push_back(RK(r,k-1));
            toDoQue.push_back(RK(r,k+1));
            toDoQue.push_back(RK(r+1,k));
        }
    }

}


void nonRecursiveFillFifo(int r, int k, IDrawingParent *im, QColor colorOld, QColor colorNew){

    deque<RK> toDoQue;
    toDoQue.push_back(RK(r,k));

    while(!toDoQue.empty()){

        r = toDoQue.front()._r;
        k = toDoQue.front()._k;
        toDoQue.pop_front();

        if(im->isInside(r,k) &&  im->pixel(r,k) == colorOld){
            im->setPixel(r,k,colorNew);
            toDoQue.push_back(RK(r-1,k));
            toDoQue.push_back(RK(r,k-1));
            toDoQue.push_back(RK(r,k+1));
            toDoQue.push_back(RK(r+1,k));
        }
    }
}
