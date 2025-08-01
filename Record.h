#ifndef RECORD_H
#define RECORD_H

#include "Playable.h"
#include <string>
#include <vector>
using namespace std;

class Record : public Playable {
private:
    string artist;
    vector<string> tracks;

public:
    Record(string artist, vector<string> tracks);
    void play() const override;
};

#endif
