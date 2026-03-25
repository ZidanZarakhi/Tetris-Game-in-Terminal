#include "Tetromino.h"

Tetromino::Tetromino(){
    library['I'].shape = {
        {0, 0, 1, 0},
        {0, 0, 1, 0},
        {0, 0, 1, 0},
        {0, 0, 1, 0},
    };
    library['I'].id_color = 1;


    library['J'].shape = {
        {0, 0, 2, 0},
        {0, 0, 2, 0},
        {0, 2, 2, 0},
    };
    library['J'].id_color = 2;


    library['L'].shape = {
        {0, 3, 0, 0},
        {0, 3, 0, 0},
        {0, 3, 3, 0},
    };
    library['L'].id_color = 3;


    library['O'].shape = {
        {4, 4},
        {4, 4},
    };
    library['O'].id_color = 4;


    library['S'].shape = {
        {0, 0, 0},
        {0, 5, 5},
        {5, 5, 0},
        {0, 0, 0},
    };
    library['S'].id_color = 5;


    library['Z'].shape = {
        {0, 0, 0},
        {6, 6, 0},
        {0, 6, 6},
        {0, 0, 0},
    };
    library['Z'].id_color = 6;


    library['T'].shape = {
        {0, 7, 0},
        {7, 7, 7},
        {0, 0, 0},
    };
    library['T'].id_color = 7;

    for (auto c : all_shape){
        auto tetromino = library[c];
        all_block_shape.push_back(tetromino);
    }

    
}
