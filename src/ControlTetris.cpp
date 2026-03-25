#include "ControlTetris.h"


int ControlTetris::control(Tetrominoes &tetromino){
    int user_input_key {getch()};
    switch (user_input_key)
    {
    case KEY_UP:
        return ROTATION;
        break;
    case KEY_LEFT:
        return LEFT;
        break;
    case KEY_DOWN:
        return DOWN;
        break;
    case KEY_RIGHT:
        return RIGHT;
        break;
    default:
        return 0;
        break;
    }
    
}