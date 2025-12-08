#include "Game.h"
#include "Player1.h"
#include "Player2.h"
#include "Event.h"
#include "DNA.h"
#include "Board.h"
#include "Tile.h"

#include <ctime>
#include <iostream>
#include <string>
#include <cstdlib>
#include <fstream>
using namespace std;

int main()
{
    Player1 p1;
    Player2 p2;
    Game game;
    Board board;
    srand(time(0));

    //choose character
    int c1 = game.chooseCharacter(1);
    game.characterAndPlayer1(p1, c1);

    int c2 = game.chooseCharacter(2);
    game.characterAndPlayer2(p2, c2);

    //select game path
    int p1Path = game.choosePath();
    p1.setPathType(p1Path);
    p1.applyPathBonuses();

    if (p1Path == 0) // Training Fellowship
    {
        int adv1 = game.chooseAdvisor();
        p1.setAdvisorID(adv1);
    }

    int p2Path = game.choosePath();
    p2.setPathType(p2Path);
    p2.applyPathBonuses();

    if (p2Path == 0) // Training Fellowship
    {
        int adv2 = game.chooseAdvisor();
        p2.setAdvisorID(adv2);
    }

p1.printStats();
p2.printStats();
    
bool gameOver = false;

//game loop
while(!gameOver)
{
    cout << "--- Player 1 Turn ---" << endl;

    int roll = game.spin();
    cout << "Player 1 rolled: " << roll << endl;

    bool reachedEnd1 = board.movePlayer(0, roll);

    char tileColor1 = board.getTileColor(0);
    game.applyTileEffect(p1, tileColor1);

    if(rand() % 100 < 20)
    {
        Event e1 = game.generateRandomEvent();
        if(e1.getPathType() == -1 || e1.getPathType() == p1.getPathType())
        {
            cout << "Event triggered for Player 1!" << endl;
            game.applyEvent(p1, e1);
        }
        else
        {
            cout << "Player 1 avoids this event (wrong path type)." << endl;
        }
    }

    p1.printStats();

    board.displayBoard();

    if (reachedEnd1)
    {
        cout << "PLAYER 1 WINS THE GAME!" << endl;
        break;
    }

    cout << "--- Player 2 Turn ---" << endl;

    roll = game.spin();
    cout << "Player 2 rolled: " << roll << endl;

    bool reachedEnd2 = board.movePlayer(1, roll);

    char tileColor2 = board.getTileColor(1);
    game.applyTileEffect(p2, tileColor2);

    if(rand() % 100 < 20)
    {
        Event e2 = game.generateRandomEvent();
        if(e2.getPathType() == -1 || e2.getPathType() == p2.getPathType())
        {
            cout << "Event triggered for Player 2!" << endl;
            game.applyEvent(p2, e2);
        }
        else
        {
            cout << "Player 2 avoids this event (wrong path type)." << endl;
        }
    }

    p2.printStats();

    board.displayBoard();

    if (reachedEnd2)
    {
        cout << "PLAYER 2 WINS THE GAME!" << endl;
        break;
    }
}

    return 0;
}
