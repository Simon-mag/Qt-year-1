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
       De två variablerna har samma adress därav så skriver datorn ut samma värde.
       När variabel x skapas så får den ett adressvärde på stacken i den funktionen som sen
       "försvinner" när funktionen är färdig.
       Sedan när nästa funkion "tankelasning" anropas kommer stacken att hamna på samma
       ställe och återanvända minnet från förra funktionen, vilket gör att de får
       samma adress då "hemligheten" inte blir tilldelad något. Det gamla
       värdet måste då ligga kvar på den adressen i minnet.
     */
}




void mainFunctionInStudent4(){

    cout << "\n\n\n################ testingCode4 #################\n\n";

    experimentMedTankeoverforing();

    ragnarsTest4();
}

