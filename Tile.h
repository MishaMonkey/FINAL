#ifndef TILE_H
#define TILE_H

#include <iostream>
#include <string>
using namespace std;

class Tile
{
private:
    int eventID;
    string type;
    bool triggersEvent;
    int index;

public:
    Tile();
    char color;

};

#endif