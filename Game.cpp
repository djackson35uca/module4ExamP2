#include "Game.h"
#include <iostream>

Game::Game(string name, string genre, int numPlayers, string winCondition, int playtime)
    : name(name), genre(genre), numPlayers(numPlayers), winCondition(winCondition), playtime(playtime) {
}

//displaying the game to the console
void Game::play() const {
    cout << name << ", a " << genre << " game for " << numPlayers
        << " players, where players try to " << winCondition
        << ".\nEach game takes about " << playtime << " minutes." << endl;
}
