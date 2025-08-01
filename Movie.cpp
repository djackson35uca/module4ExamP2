#include "Movie.h"
#include <iostream>

Movie::Movie(string name, string genre, int year, string director, string plot)
    : name(name), genre(genre), year(year), director(director), plot(plot) {
}

//displaying the movie to the console
void Movie::play() const {
    cout << director << "'s " << year << " " << genre 
        << " film " << name << ": " << plot << endl;
}
