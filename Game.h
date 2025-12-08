#ifndef GAME_H
#define GAME_H

#include "Player1.h"
#include "Player2.h"
#include "Event.h"
#include <iostream>
#include <string>
using namespace std;

class Game
{
    private:
        string characterName[5];
        int characterExperience[5];
        int characterAccuracy[5];
        int characterEfficiency[5];
        int characterInsight[5];
        int characterDiscoveryPoints[5];
        bool characterAvailable[5];

    public:
        Game();
        void applyTileEffect(Player1 &p, char color);
        void applyTileEffect(Player2 &p, char color);
        void characterAndPlayer1(Player1 &p1, int index);
        void characterAndPlayer2(Player2 &p2, int index);
        //void loadCharacters();
        void displayCharacters();
        int chooseCharacter(int playerIndex);
        int choosePath();
        int chooseAdvisor();
        int spin();
        Event generateRandomEvent();
        void applyEvent(Player1 &p, Event e);
        void applyEvent(Player2 &p, Event e);
        
};

#endif
