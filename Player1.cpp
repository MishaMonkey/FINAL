#include "Player1.h"
#include <iostream>
using namespace std;

Player1::Player1()
{
    name = character = "";
    exp = 0;
    acc = 0;
    eff = 0;
    ins = 0;
    dp = 0;
    path = 0;
    advisor = 0;
    pos = 0;
}

void Player1::setName(string n)
{
     name = n; 
}
void Player1::setCharacterName(string n)
{ 
    character = n; 
}
void Player1::setExperience(int x)
{ 
    exp = x; 
}
void Player1::setAccuracy(int x)
{ 
    acc = x; 
}
void Player1::setEfficiency(int x)
{ 
    eff = x; 
}
void Player1::setInsight(int x)
{ 
    ins = x; 
}
void Player1::setDiscoverPoints(int x)
{ 
    dp = x; 
}
void Player1::setPathType(int x)
{ 
    path = x; 
}
void Player1::setAdvisorID(int x)
{ 
    advisor = x; 
}
void Player1::setPosition(int x)
{ 
    pos = x; 
}

int Player1::getPathType() const 
{ 
    return path; 
}
int Player1::getAdvisorID() const 
{ 
    return advisor; 
}

void Player1::adjustDiscoverPoints(int x)
{ 
    dp += x; 
}
void Player1::adjustAccuracy(int x)
{ 
    acc += x; 
}
void Player1::adjustEfficiency(int x)
{ 
    eff += x; 
}
void Player1::adjustInsight(int x)
{ 
    ins += x; 
}

void Player1::applyPathBonuses()
{
    if (path == 0)
    {
        dp -= 5000;
        acc += 500;
        eff += 500;
        ins += 1000;
    }
    else
    {
        dp += 5000;
        acc += 200;
        eff += 200;
        ins += 200;
    }
}

void Player1::printStats() const
{
    cout << "=== PLAYER STATS ===" << endl;
    cout << "Name: " << name << "\nCharacter: " << character << "\nAcc: " << acc << "  Eff: " << eff << "  Ins: " << ins << "\nDP: " << dp << "  Advisor: " << advisor << "  Path: " << path << "  Pos: " << pos << "\n";
}
