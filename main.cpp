#include <ncurses.h>
#include <unistd.h>

#include "TetrisLogic.h"
#include "ControlTetris.h"

int main() {
    // INIT NCURSES
    initscr();
    noecho();
    cbreak();
    keypad(stdscr, TRUE);
    nodelay(stdscr, TRUE); // non-blocking input
    curs_set(0);

    // INIT GAME
    TetrisLogic game;
    ControlTetris control;

    bool running = true;

    while (running) {
        clear();
        auto ct = game.get_tetromino();

        // INPUT
        int action = control.control(ct);

        switch (action) {
            case LEFT:
                game.move_left();
                break;
            case RIGHT:
                game.move_right();
                break;
            case DOWN:
                game.move_down();
                break;
            case ROTATION:
                game.rotate_tetromino();
                break;
            default:
                break;
        }

        
        game.tetromino_fall();

        
        game.draw();


        // GAME OVER
        if (game.is_game_over()) {
            mvprintw(10, 5, "GAME OVER");
            refresh();
            sleep(2);
            running = false;
        }

        refresh();

        // GAME SPEED
        usleep(100000); 
    }

    // CLEANUP
    endwin();
    return 0;
}