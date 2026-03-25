#ifndef TETRIS_SCORE_H
#define TETRIS_SCORE_H

#include <iostream>

class ScoreTetris{
    public:
        int score {};
        void add_score();
        void display_score();
        int get_score();
};

#endif