#ifndef TETRISLOGIC_H
#define TETRISLOGIC_H

#include <random>
#include <string>
#include <algorithm>
#include <vector>
#include <ncurses.h>
#include <unistd.h>

#include "Board.h"
#include "Tetromino.h"
#include "Tetrominoes.h"
#include "TetrisScore.h"
#include "TetrisLevel.h"
#include "ControlTetris.h"



class TetrisLogic{
    private:
        Tetromino lib;
        Playfield board;
        ScoreTetris score;
        std::mt19937 engine;
        std::vector<char> bag;
        void refill_bag();
        float fall_delay {500.0f};
        char current_key {};
        char next_key {};
        int current_x {};
        int current_y {};
        Tetrominoes current_tetromino;

    public:


        char get_key();
        Tetrominoes get_tetromino();
        void next_queue();
        void draw();
        bool is_valid_move(int new_x, int new_y, Tetrominoes &new_tetromino);
        bool is_game_over();
        void rotate_tetromino();
        void move_left();
        void move_right();
        void move_down();
        void lock_tetromino();
        void clear_lines();
        void tetromino_fall();
        void add_speed();

        TetrisLogic();
        ~TetrisLogic(){};


};

#endif