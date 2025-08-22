#include "studentLabyrint1.h"

bool didIndicatePathToGoal(IMaze *pMaze, int r, int k){

    pMaze->placeStone(r,k);

    if(pMaze->isGoal(r,k)){
        pMaze->indicateThatRKIsOnPath(r,k);
        return true;
    }

    if(pMaze->isInside(r-1,k) && !pMaze->hasStone(r-1,k) && !pMaze->isWall(r-1,k)){
        if(didIndicatePathToGoal(pMaze,r-1,k)){
            pMaze->indicateThatRKIsOnPath(r-1,k);
            return true;
        }
    }
    if(pMaze->isInside(r,k-1) && !pMaze->hasStone(r,k-1) && !pMaze->isWall(r,k-1)){
        if(didIndicatePathToGoal(pMaze,r,k-1)) {
            pMaze->indicateThatRKIsOnPath(r,k-1);
            return true;
        }
    }
    if(pMaze->isInside(r,k+1) && !pMaze->hasStone(r,k+1) && !pMaze->isWall(r,k+1)){
        if(didIndicatePathToGoal(pMaze,r,k+1)){
            pMaze->indicateThatRKIsOnPath(r,k+1);
            return true;
        }
    }
    if(pMaze->isInside(r+1,k) && !pMaze->hasStone(r+1,k) && !pMaze->isWall(r+1,k)){
        if(didIndicatePathToGoal(pMaze,r+1,k)) {
            pMaze->indicateThatRKIsOnPath(r+1,k);
            return true;
        }
    }

    return false;
}


