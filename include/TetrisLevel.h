#ifndef LEVEL_H
#define LEVEL_H

#include <iostream>

class Level{
    public:
        int level {};
        void display_level();
        void level_up(int score);
};

#endif