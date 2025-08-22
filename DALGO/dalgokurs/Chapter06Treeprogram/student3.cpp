

#include <vector>
#include "node.h"
#include <stdio.h>
#include <algorithm>
#include <deque>
#include <QDebug>
#include "students.h"

using namespace std;


const char* nameOfStudent3(){
    return "Simon Magnusson";
}

/**************************************************************************
 * Serialisering.
 *
 * Läsa och skriva träd från fil.
 * Dessa algoritmer skall fungera för alla typer av träd, inte bara sökträd.
 * Om man sparar ett träd och därefter läser filen skall det återskapade
 * trädet ha exakt samma struktur som det sparade trädet.
 **************************************************************************/

void saveTreeToStream(ofstream& utfil, Node *pTree){
    if(pTree == nullptr){
        utfil << 'x';
        return;
    }
    utfil << 'v' << pTree->m_key;

    saveTreeToStream(utfil,pTree->m_pLeft);
    saveTreeToStream(utfil,pTree->m_pRight);
}

Node *readTreeFromStream(ifstream& infil){
    char templates;
    infil >> templates;

    int nodeNumber=0;
    if(infil.fail())
        return nullptr;
    else
        if(templates == 'v')
            infil >> nodeNumber;
        else   // if(templates == 'x')
            return nullptr;


    Node *pNewNode = new Node(nodeNumber,nullptr,nullptr);

    pNewNode->m_pLeft = readTreeFromStream(infil);
    pNewNode->m_pRight = readTreeFromStream(infil);

    return pNewNode;
}



void testfunktion3(Node *pTree){
    qDebug() << "testfunktion3";
    pTree->flash();
    // frivilligt att skriva kod här
}
