#ifndef MOVIE_H
#define MOVIE_H

#include "Playable.h"
#include <string>
using namespace std;

class Movie : public Playable {
private:
    string name;
    string genre;
    int year;
    string director;
    string plot;

public:
    Movie(string name, string genre, int year, string director, string plot);
    void play() const override;
};

#endif
