#ifndef BOARD_H
#define BOARD_H

#include <vector>


class Playfield{
    public:
        int rows {};
        int columns {};
        std::vector<std::vector<int>> field;

        Playfield();
        ~Playfield(){};
};

#endif