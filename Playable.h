#ifndef PLAYABLE_H
#define PLAYABLE_H

class Playable {
public:
    virtual ~Playable() {}
    virtual void play() const = 0;
};

#endif

