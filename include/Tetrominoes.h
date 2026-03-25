#ifndef TETROMINOES_H
#define TETROMINOES_H


#include <vector>

enum Direction {ROTATION = 1, LEFT = 2, DOWN = 3, RIGHT = 4};

struct Tetrominoes{
    std::vector<std::vector<int>> shape;
    int id_color {};



};



#endif