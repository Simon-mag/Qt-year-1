 #include <string>
#include <iostream>
#include <fstream>
#include <vector>
#include <cmath>

using namespace std;





void create_file_filesystem(){
    string filename = "../heyFilesystem.txt";

    ofstream outstream;
    outstream.open(filename);

    for(int i=0; i<10; ++i)
        outstream << i << " Hello!" << endl;

    outstream.close();

}





void entry_to_write_files(){
    create_file_filesystem();
}
