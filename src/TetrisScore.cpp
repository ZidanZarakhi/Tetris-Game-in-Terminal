#include "TetrisScore.h"

void ScoreTetris::add_score(){
    ++score;
}

void ScoreTetris::display_score(){
    std::cout << "Score: " << score << "\n";
}

int ScoreTetris::get_score(){
    return score;
}