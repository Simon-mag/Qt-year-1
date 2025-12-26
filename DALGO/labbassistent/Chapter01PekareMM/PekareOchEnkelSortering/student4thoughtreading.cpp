#include "student4thoughtreading.h"
#include "ragnarstest4.h"

#include <iostream>
using namespace std;




// ################ MAGI! Förklara hur tankeläsningen fungerar! #################

void tankPaEttTal(){
    int x = 108;
    cout <<  "Denna funktion tanker pa ett hemligt tal" << endl;

}

void tankelasning(){
    int hemligheten;
    cout <<  "Denna funktion tror att den andra funktionens hemlighet ar " << hemligheten << endl;
}

void experimentMedTankeoverforing(){
    cout << "Experiment med tankeoverforing!\n";
    cout << "(studera utskrifterna sa att du kan forklara dem i kommentaren)\n\n";
    tankPaEttTal();
    tankelasning();


    /* TODO
       Förklaring:

       Vi kommer anropa en funktion som skapar en variabel på stacken.
       Sen när vi anropar nästa funktion så skapar vi en variabel igen
       men utan att tilldela den något, men imed att den kommer ha samma
       adress som innan kommer den behålla värdet av x imed att den inte
       skrivs över.

     */
}




void mainFunctionInStudent4(){

    cout << "\n\n\n################ testingCode4 #################\n\n";

    experimentMedTankeoverforing();

    ragnarsTest4();
}

