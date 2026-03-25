#include "Board.h"

Playfield::Playfield(){
    rows = 20;
    columns = 10;

    field = std::vector<std::vector<int>>(rows, std::vector<int>(columns, 0));
}