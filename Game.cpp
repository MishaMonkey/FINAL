#include "Game.h"
#include "DNA.h"      
#include "Event.h"    

#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>
using namespace std;


/*playerName|experience|accuracy|efficiency|insight|discoveryPoints
Dr.Leo|5|500|500|1000|20000
Dr.Helix|8|900|600|600|20000
Dr.Panthera|12|900|700|500|20000
Dr.Adenine|7|600|500|900|20000
Dr.K-mer|18|1000|500|500|20000*/

Game::Game()
{
    displayCharacters();
      
    characterName[0] = "Dr. Leo";
    characterName[1] = "Dr. Helix";
    characterName[2] = "Dr. Panthera";
    characterName[3] = "Dr. Adenine";
    characterName[4] = "Dr. K-mer";

    characterExperience[0] = 5;
    characterExperience[1] = 8;
    characterExperience[2] = 12;
    characterExperience[3] = 7;
    characterExperience[4] = 18;

    characterAccuracy[0] = 500;
    characterAccuracy[1] = 900;
    characterAccuracy[2] = 900;
    characterAccuracy[3] = 600;
    characterAccuracy[4] = 1000;

    characterEfficiency[0] = 500;
    characterEfficiency[1] = 600;
    characterEfficiency[2] = 700;
    characterEfficiency[3] = 500;
    characterEfficiency[4] = 500;

    characterInsight[0] = 1000;
    characterInsight[1] = 600;
    characterInsight[2] = 500;
    characterInsight[3] = 900;
    characterInsight[4] = 500;

    characterDiscoveryPoints[0] = 20000;
    characterDiscoveryPoints[1] = 20000;
    characterDiscoveryPoints[2] = 20000;
    characterDiscoveryPoints[3] = 20000;
    characterDiscoveryPoints[4] = 20000;

    for (int i = 0; i < 5; i++) 
    {
        characterAvailable[i] = true;
    }
}

//Displays stats for all available characters
void Game::displayCharacters()
{
    for(int i = 0; i < 5; i++)
    {
        if(characterAvailable[i] == true)
        {
            cout << "Character Number: " << i << endl;
            cout << characterName[i] << endl;
            cout << "Experience: " << characterExperience[i] << endl;
            cout << " Accuracy: " << characterAccuracy[i] << endl;
            cout << " Efficiency: " << characterEfficiency[i] << endl;
            cout << " Insight: " << characterInsight[i] << endl;
            cout << " Discovery Points: " << characterDiscoveryPoints[i] <<  endl;
        }
    }
}

//lets you choose a character
int Game::chooseCharacter(int playerNumber)
{
    
    int characterNum;
    displayCharacters();

    while(true)
    {
        cout << "Player" << playerNumber << " choose a character(Pick a number 0-4)" << endl;
        cin >> characterNum;


            if(characterNum > 4 || characterNum < 0)
            {
                cout << "Invalid input. Please enter a number 0-4" << endl;
                continue;
            }
            else if(characterAvailable[characterNum] == false)
            {
                continue;
            }
            else
            {
                break;
            }
        
        
    }

    characterAvailable[characterNum] = false;
    return characterNum;
}

//choose path
int Game::choosePath()
{
    int pathType;

    while(true)
    {
        cout << "Choose 0 for Fellow Ship Program or 1 for the Direct Lab Assignment" << endl;
        cin >> pathType;

        if(pathType != 0 && pathType != 1)
        {
            cout << "Invalid please input 0 or 1" << endl;
            continue;
        }
        else if(pathType == 1)
        {
            return pathType;
        }
        else if(pathType == 0)
        {
            return 0;
        }
    }

    return pathType;
}

//choose an advisor
int Game::chooseAdvisor()
{
    int advisorPick;
    
    cout << "1. Dr. Aliquot" << endl;
    cout << "2. Dr. Assembler" << endl;
    cout << "3. Dr. Pop-Gen" << endl;
    cout << "4. Dr. Bio-Script" << endl;
    cout << "5. Dr. Loci" << endl;

    while(true)
    {
        cout << "Choose advisor: " << endl;
        cin >> advisorPick;

        if(advisorPick > 5 || advisorPick < 1)
        {
            cout << "Invalid input. Please enter a number 1-5" << endl;
            continue;
        }
        else
        {
            return advisorPick;
        }
    }

    return advisorPick;
}

//choose player name and upload chracters stats
void Game::characterAndPlayer1(Player1 &p1, int i)
{
    string playerName1;
    cout << "Enter player name" << endl;
    cin >> playerName1;

    p1.setName(playerName1);
    p1.setCharacterName(characterName[i]);
    p1.setExperience(characterExperience[i]);
    p1.setAccuracy(characterAccuracy[i]);
    p1.setEfficiency(characterEfficiency[i]);
    p1.setInsight(characterInsight[i]);
    p1.setDiscoverPoints(characterDiscoveryPoints[i]);
    p1.setPosition(0);
}

void Game::characterAndPlayer2(Player2 &p2, int i)
{
    string playerName2;
    cout << "Enter player name" << endl;
    cin >> playerName2;

    p2.setName(playerName2);
    p2.setCharacterName(characterName[i]);
    p2.setExperience(characterExperience[i]);
    p2.setAccuracy(characterAccuracy[i]);
    p2.setEfficiency(characterEfficiency[i]);
    p2.setInsight(characterInsight[i]);
    p2.setDiscoverPoints(characterDiscoveryPoints[i]);
    p2.setPosition(0);
}

//how you move on the board
int Game::spin()
{ 
    return rand() % 6 + 1;   // 1 - 6
}

//certain stuff happens with different tile colors
void Game::applyTileEffect(Player1 &p, char color)
{
    switch(color)
    {
        case 'G':  
            p.adjustDiscoverPoints(+200); 
            break;

        case 'R':  
            p.adjustDiscoverPoints(-300);
            break;

        case 'B':
            p.adjustAccuracy(+50);
            break;

        case 'P':
            p.adjustInsight(+50);
            break;

        case 'T':
            p.adjustEfficiency(-100);
            break;

        case 'U':
            if (rand() % 2 == 0)
            {
                p.adjustDiscoverPoints(+100);
            }
            else
            {
                p.adjustDiscoverPoints(-100);
            }
            break;

        case 'Y':   

        case 'O':   
            break;
    }
}

void Game::applyTileEffect(Player2 &p, char color)
{
    switch(color)
    {
        case 'G':  
            p.adjustDiscoverPoints(+200); 
            break;

        case 'R':  
            p.adjustDiscoverPoints(-300);
            break;

        case 'B':
            p.adjustAccuracy(+50);
            break;

        case 'P':
            p.adjustInsight(+50);
            break;

        case 'T':
            p.adjustEfficiency(-100);
            break;

        case 'U':
        {
            if (rand() % 2 == 0)
            {
                p.adjustDiscoverPoints(+100);
            }
            else
            {
                p.adjustDiscoverPoints(-100);
            }
            break;
        }


        case 'Y':   
            
        case 'O':   
            break;
    }
}

//random events on tiles
Event Game::generateRandomEvent()
{
    Event e;
    int r = rand() % 4; 

    switch(r)
    {
        case 0:
            e.setDescription("A new sequencing breakthrough improves insight!");
            e.setDiscoveryPointChange(+300);
            e.setPathType(-1);
            break;

        case 1:
            e.setDescription("Lab contamination causes delays!");
            e.setDiscoveryPointChange(-400);
            e.setPathType(-1);
            break;

        case 2:
            e.setDescription("Your advisor steps in to help!");
            e.setEventAdvisorID(rand() % 5 + 1);
            e.setDiscoveryPointChange(+250);
            e.setPathType(-1);
            break;

        case 3:
            e.setDescription("Budget cuts reduce efficiency.");
            e.setDiscoveryPointChange(-200);
            e.setPathType(-1);
            break;
    }

    return e;
}

//if you have an advisor it has chance to protect you
void Game::applyEvent(Player1 &p, Event e)
{
    if(e.getEventAdvisorID() != 0)
    {
        if(p.getAdvisorID() == e.getEventAdvisorID())
        {
            cout << "Your advisor protected you from the event!\n";
            return;
        }
    }

    p.adjustDiscoverPoints(e.getDiscoveryPointChange());

    cout << e.getDescription() << endl;
}


void Game::applyEvent(Player2 &p, Event e)
{
    if(e.getEventAdvisorID() != 0)
    {
        if(p.getAdvisorID() == e.getEventAdvisorID())
        {
            cout << "Your advisor protected you from the event!\n";
            return;
        }
    }

    p.adjustDiscoverPoints(e.getDiscoveryPointChange());

    cout << e.getDescription() << endl;
}
