#ifndef CStackFlt_H
#define CStackFlt_H

const char* nameOfStudent1();

struct Link {
    float m_data;
    Link *m_pNext;
};

struct CStackL{
    Link *m_pTop;
    int   m_size;
};


// februari 2024 tar jag bort två funktioner (gammal) och ersatt dem med nya (ny)

// CStackL  CStackLConstruct(); // Gammal
// CStackL  CStackLConstruct(const CStackL &other); // Gammal



void CStackLConstruct(CStackL *pDettaObjekt); // ny
void CStackLConstruct(CStackL *pDettaObjekt, const CStackL &other); // ny

void   CStackLDestruct(CStackL *pDettaObjekt);

void   CStackLPush(CStackL *pDettaObjekt, float data);
float  CStackLTop(CStackL *pDettaObjekt);
void   CStackLPop(CStackL *pDettaObjekt);
int    CStackLSize(CStackL *pDettaObjekt);


void studentTest1();

#endif // CStackFlt_H
