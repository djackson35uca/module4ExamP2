#include <iostream>
#include "Playable.h"
#include "Record.h"
#include "Movie.h"
#include "Game.h"
#include <vector>

int main() {
    vector<Playable*> items;

    //displaying to the console
    items.push_back(new Record("Queen", { "Bohemian Rhapsody", "Don't Stop Me Now", "Another One Bites the Dust" }));
    items.push_back(new Movie("Inception", "Sci-Fi", 2010, "Christopher Nolan", "A thief steals corporate secrets through dreams."));
    items.push_back(new Game("Catan", "strategy", 4, "build the most settlements", 60));

    for (Playable* p : items) {
        p->play();
        cout << endl;
    }

    for (Playable* p : items) {
        delete p;
    }

    return 0;
}
