#include "node.h"
#include <stdio.h>
#include <algorithm>
#include <deque>
#include <QDebug>

#include "students.h"

const char* nameOfStudent1(){
    return "Homer Simpson";
}




/**************************************************************************
 * Trädklättring.
 *
 *
 **************************************************************************/

Node* testTree1(){

    // TODO Returnera det testträd som finns avbildat i uppdragshäftet.
  return nullptr; // FEL
}


void flashPreOrder(Node *pTree){

}

void flashInOrder(Node *pTree){

}

void flashPostOrder(Node *pTree){

}


// Nedanstående funktion skall inte vara rekursiv.
// implementera den med hjälp av en FIFO-kö.
// Så här kan du deklarera fifo-kön:
// std::deque<Node*> que;
// så här stoppar du in ett värde i kön
// que.push_back( nodepekare );
// så här läser du det värde som ligger främst
// Node *p = que.front();
// så här avlägsnar du det främsta värdet från kön
// que.pop_front();

void flashNodesAtIncreasingDepth(Node *pTree){


}


// Nedanstående funktioner bör vara rekursiva.
// De kan då implementeras med några få raders kod.

int numberOfNodes(Node *pTree){
    // Funktioner bör implementeras med rekursion.
    return 0; // FEL
}

int height(Node *pTree){
    // Funktioner bör implementeras med rekursion.
    return 0; // FEL

}

void testfunktion1(Node *pTree){
    // frivilligt att skriva kod här
    qDebug() << "testfunktion1";
}

