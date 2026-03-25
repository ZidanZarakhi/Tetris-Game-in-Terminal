#include "TetrisLogic.h"


TetrisLogic::TetrisLogic() : engine(std::random_device{}()){
    current_key = get_key();
    next_key = get_key();
    current_tetromino = get_tetromino();
    current_x = (board.columns / 2) - 2;
    current_y = 0;
}



void TetrisLogic::refill_bag(){
    bag.clear();
    std::string shape {lib.all_shape};

    for (auto c : shape) {
        bag.push_back(c);
    }
    std::shuffle(bag.begin(), bag.end(), engine);

}

char TetrisLogic::get_key(){
    if(bag.empty()){
        refill_bag();
    }


    char key {bag.back()};
    bag.pop_back();

    return key;
}


Tetrominoes TetrisLogic::get_tetromino(){
    return lib.library[current_key];
}

void TetrisLogic::next_queue(){
    current_key = next_key;
    next_key = get_key();
}



void TetrisLogic::draw() {
    for (int y = 0; y < board.rows; ++y) {
        for (int x = 0; x < board.columns; ++x) {
            if (board.field[y][x] != 0) {
                mvprintw(y, x * 2, "[]");
            } else {
                mvprintw(y, x * 2, " .");
            }
        }
    }


    for (int y = 0; y < current_tetromino.shape.size(); ++y) {
        for (int x = 0; x < current_tetromino.shape[y].size(); ++x) {
            if (current_tetromino.shape[y][x] != 0) {
                int draw_x = (current_x + x) * 2;
                int draw_y = current_y + y;
                mvprintw(draw_y, draw_x, "[#]");
            }
        }
    }
}

bool TetrisLogic::is_valid_move(int new_x, int new_y, Tetrominoes &new_tetromino){

    for (int y = 0; y < new_tetromino.shape.size(); ++y){
        for(int x = 0; x < new_tetromino.shape[y].size(); ++x){
            if(new_tetromino.shape[y][x] != 0){
                int board_x = new_x + x; 
                int board_y = new_y + y;
                
                if(board_x < 0 || board_x >= board.columns ||
                    board_y < 0 || board_y >= board.rows ||
                    board.field[board_y][board_x] != 0){
                    return false;
                }
            }
        }
    }
    return true;
}



bool TetrisLogic::is_game_over(){
    int y {1};
    for (int x = 1; x < board.field[y].size() - 1; ++x){
        if(board.field[y][x] != 0){
            return true;
            break;
        }
    }
    return false;
}


void TetrisLogic::rotate_tetromino() {
    Tetrominoes rotated = current_tetromino;

    int n = rotated.shape.size();
    int m = rotated.shape[0].size();

    std::vector<std::vector<int>> new_shape(m, std::vector<int>(n));

    for (int y = 0; y < n; ++y) {
        for (int x = 0; x < m; ++x) {
            new_shape[x][n - 1 - y] = rotated.shape[y][x];
        }
    }

    rotated.shape = new_shape;

    if (is_valid_move(current_x, current_y, rotated)) {
        current_tetromino = rotated;
    }
}

void TetrisLogic::move_left(){
    int next_x = current_x - 1;
    if(is_valid_move(next_x, current_y, current_tetromino)){
        current_x = next_x;
    }
}


void TetrisLogic::move_right(){
    int next_x = current_x + 1;
    if(is_valid_move(next_x, current_y, current_tetromino)){
        current_x = next_x;
    }
}


void TetrisLogic::move_down(){
    int next_y = current_y + 1;
    if(is_valid_move(current_x, next_y, current_tetromino)){
        current_y = next_y;
    }
}



void TetrisLogic::lock_tetromino(){
    for(int y = 0; y < current_tetromino.shape.size(); ++y){
        for(int x = 0; x < current_tetromino.shape[y].size(); ++x){
            if(current_tetromino.shape[y][x] != 0){
                board.field[current_y + y][current_x + x] = current_tetromino.id_color;
            }
        }
    }
    clear_lines();
    next_queue();
    current_tetromino = get_tetromino();
    current_x = (board.columns / 2) - 2;
    current_y = 0;
}


void TetrisLogic::clear_lines() {
    int lines_cleared = 0;

    for (int y = 0; y < board.rows; ++y) {
        bool full = true;

        for (int x = 0; x < board.columns; ++x) {
            if (board.field[y][x] == 0) {
                full = false;
                break;
            }
        }

        if (full) {
            for (int row = y; row > 0; --row) {
                board.field[row] = board.field[row - 1];
            }

            
            board.field[0] = std::vector<int>(board.columns, 0);

            ++lines_cleared;
        }
    }

    for (int i = 0; i < lines_cleared; ++i) {
        score.add_score();
    }
}


void TetrisLogic::tetromino_fall(){
    int next_y {current_y + 1};
    bool valid_move {is_valid_move(current_x, next_y, current_tetromino)};
    if(valid_move == true){
        current_y = next_y;
    } else {
        lock_tetromino();
    }

}


void TetrisLogic::add_speed(){
    if (fall_delay < 100.0f){
        fall_delay = 100.0f;
    }
    fall_delay *= 0.9f;
}

