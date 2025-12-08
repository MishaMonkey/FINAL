#include "Tile.h"

#include <iostream>
#include <string>
using namespace std;

Tile::Tile()
{
    color = 'G'; 
    eventID = -1;
    type = "";
    triggersEvent = false;
    index = 0;
}