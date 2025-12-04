 #include <string>
#include <iostream>
#include <fstream>
#include <vector>
#include <cmath>
int test;
using namespace std;

struct vec2D{
    double m_x;
    double m_y;
};

vec2D cordinatefromPolar(double radius, double degrees){
    return vec2D{radius*cos(degrees*M_PI/180),
                 radius*sin(degrees*M_PI/180)};
}


void create_file_filesystem(){
    string filename = "../heyFilesystem.txt";

    ofstream outstream;
    outstream.open(filename);

    for(int i=0; i<10; ++i)
        outstream << i << " Hello!" << endl;

    outstream.close();
}


void createHexagon(){
    string filename = "H:/plugg/dataprogramering1/introprog/hexagon.svg";

    ofstream out;
    out.open(filename);

    out << R"""(
        <svg viewBox="-110 -110 220 220"
        xmlns="http://www.w3.org/2000/svg"
        version="1.1">
        )""";

    out << "<path d=\"";

    double radius = 100;
    vec2D krd = cordinatefromPolar(radius,0);
    out << "M " << krd.m_x << " " << krd.m_y << endl;

    for(int i=1; radius > 10; ++i){
        radius *= 0.99;
        double vinkelgrader = i*360.0/6.0;
        vec2D krd = cordinatefromPolar(radius , vinkelgrader - (i * 1));
        out << "L " << krd.m_x << " " << krd.m_y << endl;
    }

    out << R"""(
        "
        fill="black" fill-opacity="0.0" stroke="orange" stroke-width="3" />
        </svg>
        )""";
}


void entry_to_write_files(){
    createHexagon();
}
