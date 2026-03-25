#include "TetrisLevel.h"


void Level::display_level(){
    std::cout << "Level: " << level << "\n";
}


void Level::level_up(int score){
    int current_score {score / 10};
    if(current_score > level){
        level = current_score;
        ++level;
    }
}