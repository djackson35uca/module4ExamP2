#ifndef GAME_H
#define GAME_H

#include "Playable.h"
#include <string>
using namespace std;

class Game : public Playable {
private:
    string name;
    string genre;
    int numPlayers;
    string winCondition;
    int playtime;

public:
    Game(string name, string genre, int numPlayers, string winCondition, int playtime);
    void play() const override;
};

#endif
