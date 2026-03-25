#ifndef TETROMINO_H
#define TETROMINO_H

#include "Tetrominoes.h"

#include <vector>
#include <string>
#include <map>

class Tetromino {
    public:
        std::string all_shape {"IJLOSZT"};
        std::vector<Tetrominoes> all_block_shape;
        std::map<char, Tetrominoes> library;
        std::vector<Tetrominoes> current_bag_of_tetromino;




    Tetromino ();
    ~Tetromino (){};
};





#endif