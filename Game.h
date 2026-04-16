#ifndef GAME_H
#define GAME_H
#include "Player.h"
#include "Map.h"

class Game {
    private:
        Player player;
        Map gamemap;
        bool running;

        void processInput();

    public:
        Game();
        ~Game();

        void run();
};


#endif