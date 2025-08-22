

#include "node.h"
#include <stdio.h>
#include <algorithm>
#include <deque>
#include <QDebug>
#include "students.h"


const char* nameOfStudent2(){
    return "Simon Magnusson";
}

/**************************************************************************
 * Sökträd.
 *
 *
 **************************************************************************/

void insertKeyToSearchtree(Node*& pTree, int key){

    if(pTree->m_key == key)
        return;
    if(pTree == nullptr)
        pTree = new Node(key,nullptr,nullptr);

    if(key < pTree->m_key && pTree->m_pLeft == nullptr){
        pTree->m_pLeft = new Node(key,nullptr,nullptr);
        return;
    }
    if(key > pTree->m_key && pTree->m_pRight == nullptr){
        pTree->m_pRight = new Node(key,nullptr,nullptr);
        return;
    }

    if(key < pTree->m_key)
        insertKeyToSearchtree(pTree->m_pLeft, key);
    else
        insertKeyToSearchtree(pTree->m_pRight, key);

}

bool contains(Node *pTree, int key){
    if(pTree == nullptr)
        return false;

    if(pTree->m_key == key)
        return true;

    if(key < pTree->m_key)
        return contains(pTree->m_pLeft, key);
    else
        return contains(pTree->m_pRight, key);

}

Node* nodeWithMinimumKey(Node *pTree){

    for(Node *pLooper = pTree; pLooper != nullptr; pLooper = pLooper->m_pLeft){
        if(pLooper->m_pLeft == nullptr)
            return pLooper;
    }
    return nullptr;
}

void removeKeyFromSearchtree(Node* &pTree, int key){

    if(pTree == nullptr)
        return;
    else if(key < pTree->m_key)
        removeKeyFromSearchtree(pTree->m_pLeft,key);
    else if(key > pTree->m_key)
        removeKeyFromSearchtree(pTree->m_pRight,key);
    else
        if(pTree->m_pLeft == nullptr || pTree->m_pRight == nullptr){
            Node *pOldNode = pTree;
            pTree = (pTree->m_pLeft != nullptr ? pTree->m_pLeft : pTree->m_pRight);
            delete pOldNode;
        }
        else{
            pTree->m_key = nodeWithMinimumKey(pTree->m_pRight)->m_key;
            removeKeyFromSearchtree((pTree->m_pRight) , pTree->m_key);
        }
}

/*** Redogörelse för experiment ***************************************

  Hur stort blir trädets höjd respektive genomsnittliga
   djup om man stoppar in 255 element (gör flera experiment om det går)?

  Höjd =
    1: 17
    2: 13
    3: 14
    4: 14
    5: 13
    6: 19
    7: 18
    8: 16
    snitt : 15.5

  Genomsnittligt djup =
    1: 8.933333
    2: 7.905882
    3: 7.980392
    4: 7.749020
    5: 7.258823
    6: 10.78039
    7: 8.658824
    8: 7.839216
    snitt : 8.39

    (2^(h+1) - 1)
  varför är det genomsnittliga djupet intressant? ...

  En tidsfråga, ju djupare ett träd är desto mer operationer
  blir datorn tvingad att göra för att nå noderna längst ned.

  Har man ett djup på t.ex 10 så kommer man att leta igenom den
  mycket snabbare än ett träd som har lika stor höjd som noder
  (att alla noder bara har 1 barn).



 ******************************************************************************/



void testfunktion2(Node *pTree){
    qDebug() << "testfunktion2";

    pTree = testTree1();

    nodeWithMinimumKey(pTree);

}
