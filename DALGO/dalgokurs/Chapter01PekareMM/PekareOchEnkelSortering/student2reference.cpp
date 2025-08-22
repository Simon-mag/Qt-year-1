#include "student2reference.h"
#include "ragnarstest2.h"

#include <iostream>
using namespace std;


const char* nameOfTheStudent2(){
    return "Simon Magnusson";
}



struct Exempelstruct{
    int m_intValue1;
    int m_intValue2;
    float m_array[1000];
    int m_intValue3;

};


// Skriver ut structobjektets adress, samt adresserna till alla
// medlemmar i objektet.
void skrivStruktensAdresser(const Exempelstruct &s){
    cout << "&s " << "\t\t== " << &s << endl;
    cout << "&s.m_intValue1 " << "\t== "  << &s.m_intValue1 << endl;
    cout << "&s.m_intValue2 " << "\t== "  << &s.m_intValue2 << endl;
    cout << "s.m_array "      << "\t== "   << s.m_array << endl;
    cout << "&s.m_intValue3 " << "\t== " << &s.m_intValue3 << endl;
}




// call by value, theStruct kommer att kopieras (även arrayen)
void skrivAdresser1(Exempelstruct theStruct){
    cout << "skrivAdresser1" << endl;
    cout << "--------------" << endl;
    skrivStruktensAdresser( theStruct );
    cout << endl << endl;
}


// call by reference, theStruct är identisk med anroparens s.
void skrivAdresser2(const Exempelstruct &theStruct){
    cout << "skrivAdresser2" << endl;
    cout << "--------------" << endl;
    skrivStruktensAdresser( theStruct );
    cout << endl << endl;
}

// call by pointer. Nu är (*pThestruct) identisk med anroparens s.
void skrivAdresser3(const Exempelstruct *pTheStruct){
    cout << "skrivAdresser3" << endl;
    cout << "--------------" << endl;
    skrivStruktensAdresser( *pTheStruct );
    cout << endl << endl;
}


// Experimentkoden är färdigskriven med betrakta utskrifterna!!
void experimentMedParameteroverforing(){

    cout << "Experiment med parameteroverforing!\n";
    cout << "(studera utskrifterna sa att du kan forklara dem i nedanstaende kommentar)" << endl;

    Exempelstruct mittObjekt;

    skrivAdresser1(mittObjekt);
    skrivAdresser2(mittObjekt);
    skrivAdresser3(&mittObjekt);

    /* TODO!!
       Skriv din förklaring här:

    1. Utskrift 2 och 3 tar båda adresser som inparametrar, en via "&" funktionen och den andra genom "pekar" funktioner.
       I inparametern för utskrift 2 har man skrivit "&thestruct" för att kompilatorn ska skriva in adressen från structen
       till funktionen och i utskrift 3 så skickar vi adressen till pekaren i inparametern. Därav kommer båda dessa utskrifter
       att få startadressen till structen som är identiska.

    2. När funktion 1 anropas så görs en kopia av structen imed att vi inte skickat adressen, som då hamnar på stacken.
       Stacken ligger "ovanför" då vi är inne i en ny funktion, structkopian har då ett mindre värde än när den skapades första gången.
       Man kan se att adresserna på 2 och 3 ligger väldigt nära efter adressen på 1:an, som förmodligen är returadressen till
       funktionen.

    3. Om man kollar på alla adresserna mellan intValue1 och intValue2 så är det ett hopp på 4 bit, därav kan vi se att en integer
       tar upp 4 bits minne.
       float hade man kunnat räkna ut för vi har 1000 stycket floats irad som ökar minnet ett visst antal varje gång, så om man kan
       räkna ut hur många steg det är i hexatal från e7e8ffdc28 och e7e8ffebc8 sedan dela det på 1000 så får vi ut hur lång en float
       är vilket är 4 bit.
     */
}




void mainFunctionInStudent2(){

    cout << "\n\n\n################ testingCode2 #################\n\n";

    experimentMedParameteroverforing();

    ragnarsTest2();
}
