#include <iostream>
#include <string>
#include <cstdlib>
#include <array>

using namespace std;

struct Cell {
    int m_number;
    bool m_is_fixed = false;
};

struct Sudoku{
    array<array<Cell, 9> ,9> m_cells;
};

struct Play_move{
    bool m_quit;
    int m_row;
    int m_colum;
    int m_number;
};

Sudoku new_sudoku(){
    string rows[9]{
        "  8 3 54 ",
        "3  4 79  ",
        "41   8  2",
        " 435 2 6 ",
        "5       8",
        " 6 3 941 ",
        "1  8   27",
        "  56 3  4",
        " 29 7 8  "
    };
    Sudoku sudoku;
    for(int i=0; i<9; ++i)
        for(int b = 0; b<9; ++b){
            char symbol = rows[i][b];
            if(symbol == ' '){
                sudoku.m_cells[i][b].m_number = 0;
                sudoku.m_cells[i][b].m_is_fixed = false;
            }
            else{
                sudoku.m_cells[i][b].m_number = symbol - '0';
                sudoku.m_cells[i][b].m_is_fixed = true;
            }
        }
    return sudoku;
}

Play_move playmove_from_user(){
    while(true){
        cout << ":";
        string str;
        cin >> str;
        if(str == "exit" || str == "EXIT")
            return Play_move{true,0,0,0};

        if(str.size() == 3){
            int r = str[0] -'A';
            int k = str[1] -'J';
            int number = str[2] - '0';
            if(r >= 0 && r < 9 && k>=0 && k<9 && number >= 0 && number <=9){
                Play_move move {false, r ,k ,number};
                return move;
                break;
            }
        }
        cout << "Try again";
    }
}


int amount_of_accurenses_in_region(const Sudoku& sudoku, int number, int rBegin, int rEnd, int kBegin, int kEnd){
    int accurenses =0;
    for(int i= rBegin; i < rEnd; ++i){
        for(int b = kBegin; b < kEnd; ++b){
            if(number == sudoku.m_cells[i][b].m_number)
                accurenses +=1;
        }
    }
    return accurenses;
}

bool is_conflict(const Sudoku& sudoku, int r, int k) {
    int number = sudoku.m_cells[r][k].m_number;
    if (number == 0)
        return false;

    int regionRowStart = (r / 3) * 3;
    int regionColStart = (k / 3) * 3;

    if (amount_of_accurenses_in_region
        (sudoku, number, regionRowStart,regionRowStart + 3,
         regionColStart, regionColStart + 3) > 1)
        return true;

    int accuransesR = 0;
    int accuransesK = 0;
    for (int i = 0; i < 9; ++i) {
        if (sudoku.m_cells[i][k].m_number == number)
            accuransesK += 1;
        if (sudoku.m_cells[r][i].m_number == number)
            accuransesR += 1;
    }
    if (accuransesK > 1 || accuransesR > 1)
        return true;

    return false;
}



void print_sudoku(const Sudoku& sudoku){
    const int matrice_boarders = sudoku.m_cells.size();

    for(int i=0; i<matrice_boarders; ++i){
        if(i==0 || i==3 || i==6){
            if(i ==0)
                cout << "    J  K  L   M  N  O   P  Q  R  " << endl;
            cout << "  +---------+---------+---------+" << endl;
        }
        char X = 'A' + i;
        cout << X << " |";

        for(int b=0; b<matrice_boarders; ++b){
            if(b==3 || b==6 || b==9)
                cout << "|";
            if(sudoku.m_cells[i][b].m_number == 0){
                cout << "   ";
                }
                else{
                if(is_conflict(sudoku,i ,b))
                    cout << "(" << sudoku.m_cells[i][b].m_number << ")";
                else
                    cout << " " << sudoku.m_cells[i][b].m_number << " ";
                }
        }
        cout << "|" << endl;
    }
    cout << "  +---------+---------+---------+" << endl;
}

void clear_terminal(){
    for (int i=0; i<10; ++i)
        cout << endl;
}

void implement_player_move(Sudoku& sudoku, const Play_move& player_move){

    sudoku.m_cells[player_move.m_row][player_move.m_colum].m_number = player_move.m_number;

}


void play_sudoku(){

    Sudoku sudoku= new_sudoku();

    while(true){
        clear_terminal();
        print_sudoku(sudoku);

        Play_move move = playmove_from_user();
        if(move.m_quit)
            break;
        implement_player_move(sudoku,move);
    }
    cout << "Game is termenating... Goodbye!"
         << endl;
}


void entry_to_sudoku(){
    cout << "Entry to sudoku" << endl;
    play_sudoku();

    return;
}


















