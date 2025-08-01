#include "Record.h"
#include <iostream>

Record::Record(string artist, vector<string> tracks) 
    : artist(artist), tracks(tracks) {}

//displaying the tracks to the console
void Record::play() const {
    for (size_t i = 0; i < tracks.size(); ++i) {
        cout << artist << ": track " << (i + 1) 
            << ": " << tracks[i] << endl;
    }
}
