#include "studentsvenska.h"

#include <iostream>
#include <cassert>

#include <limits>
#include <string>

using namespace std;



string svenskaFranHeltal(unsigned int tal){
    string forsta_tjugo[]{"noll", "ett", "två", "tre", "fyra", "fem", "sex", "sju","åtta", "nio", "tio", "elva",
                          "tolv", "tretton", "fjorton", "femton", "sexton", "sjutton", "arton", "nitton", "tjugo"};

    string tens[]{"x", "tio", "tjugo","trettio","fyrtio", "femtio", "sextio", "sjuttio", "åttio", "nittio"};

    string hundras[]{"x","etthundra","tvåhundra","trehundra","fyrahundra",
                     "femhundra","sexhundra","sjuhundra","åttahundra","niohundra",};

    string tusens{"tusen"};  string miljon{"miljon"};  string miljard{"miljard"};

    if(tal <= 20)
        return forsta_tjugo[tal];

    if(tal < 100){
        if(tal % 10 == 0)
            return tens[tal/10];
        else
            return tens[tal/10] + svenskaFranHeltal(tal % 10);
    }
    if(tal < 1000){
        if(tal % 100 == 0)
            return hundras[tal/100];
    else
            return hundras[tal/100] + svenskaFranHeltal(tal % 100);
    }
    if(tal < 100000){
        if(tal % 100 == 0)
            return svenskaFranHeltal(tal/1000) + tusens;
        else
            return svenskaFranHeltal(tal/1000) + tusens + svenskaFranHeltal(tal % 1000);
    }
    if(tal < 1000000){
        if(tal % 1000 == 0)
            return svenskaFranHeltal(tal/1000) + tusens;
        else
            return svenskaFranHeltal(tal/1000) + tusens + svenskaFranHeltal(tal % 1000);
    }
    if(tal < 1000000000){
        if(tal < 2000000){
            miljon = "enmiljon";
            return miljon + svenskaFranHeltal(tal%1000000);
        }
        else
            miljon = "miljoner";
        if(tal == 1000000)
            return miljon;
        return svenskaFranHeltal(tal/1000000) + miljon + svenskaFranHeltal(tal%1000000);
    }
    if(tal <= numeric_limits<unsigned int>::max()){
        if(tal < 2000000000){
            miljard = "enmiljard";
            return miljard + svenskaFranHeltal(tal%1000000000);
        }
        else
            miljard = "miljarder";
        if(tal == 1000000000)
            return miljard;
        return svenskaFranHeltal(tal/1000000000) + miljard + svenskaFranHeltal(tal%1000000000);

    }
    return forsta_tjugo[0];
}


void studentTest(){

    unsigned int x = 1397507;
    string test = svenskaFranHeltal(x);

    assert( svenskaFranHeltal(7351903) == "sjumiljonertrehundrafemtioetttusenniohundratre");

    cout << "detta tal " << x << " är på svenska: \n" << test << "\n\n";
}
