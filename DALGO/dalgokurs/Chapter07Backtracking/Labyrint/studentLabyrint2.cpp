#include "studentLabyrint2.h"
#include "rk.h"
#include "assert.h"
#include <vector>
#include <deque>

using namespace std;


// ANROP:  RK granne0 = rkOfNeighbor(rk, 0);
// Funktionen returnerar koorninaten till angiven granne.
// (En koordinat har 4 grannar (höger, vänster, ner, upp)
// som nummreras från 0 till 3.)
RK rkOfNeighbor(RK rk, int ixOfneighbor){
    if (ixOfneighbor==0) return RK( rk.m_r,    rk.m_k +1);
    if (ixOfneighbor==1) return RK( rk.m_r,    rk.m_k -1);
    if (ixOfneighbor==2) return RK( rk.m_r +1, rk.m_k);
    if (ixOfneighbor==3) return RK( rk.m_r -1, rk.m_k);
    assert( false );
    return RK();
}


bool foundShortestPathToGoalFIFO(IMaze *pMaze, int r, int k){

    vector<vector<RK>> rkPrevious( pMaze->sizeR(), vector<RK>(pMaze->sizeK(), RK()));
    deque<RK> rkTodo;

    RK rkStart = {r,k};
    bool found = false;
    pMaze->placeStone(r,k);
    rkTodo.push_back(RK(r,k));

    while(!rkTodo.empty()){

        r = rkTodo.front().m_r;
        k = rkTodo.front().m_k;
        rkTodo.pop_front();
        pMaze->placeStone(r,k);

        if(pMaze->isGoal(r,k)){
            pMaze->indicateThatRKIsOnPath(r,k);
            found = true;
            break;
        }

        if(pMaze->isInside(r-1,k) && !pMaze->hasStone(r-1,k) && !pMaze->isWall(r-1,k)){
            rkTodo.push_back(RK(r-1,k));
            rkPrevious[r-1][k] = RK(r,k);
        }
        if(pMaze->isInside(r,k+1) && !pMaze->hasStone(r,k+1) && !pMaze->isWall(r,k+1)){
            rkTodo.push_back(RK(r,k+1));
            rkPrevious[r][k+1] = RK(r,k);
        }
        if(pMaze->isInside(r+1,k) && !pMaze->hasStone(r+1,k) && !pMaze->isWall(r+1,k)){
            rkTodo.push_back(RK(r+1,k));
            rkPrevious[r+1][k] = RK(r,k);
        }
        if(pMaze->isInside(r,k-1) && !pMaze->hasStone(r,k-1) && !pMaze->isWall(r,k-1)){
            rkTodo.push_back(RK(r,k-1));
            rkPrevious[r][k-1] = RK(r,k);
        }
    }

    if(found){
        while (r != rkStart.m_r || k != rkStart.m_k){

            pMaze->indicateThatRKIsOnPath(rkPrevious[r][k].m_r , rkPrevious[r][k].m_k);
            int correctR = r;
            r = rkPrevious[r][k].m_r;
            k = rkPrevious[correctR][k].m_k;
        }
        //return found;
    }
    return found;
}

