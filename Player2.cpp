#include "Player2.h"
#include <iostream>
using namespace std;

Player2::Player2()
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

void Player2::setName(string n)
{ 
    name = n; 
}
void Player2::setCharacterName(string n)
{ 
    character = n; 
}
void Player2::setExperience(int x)
{ 
    exp = x; 
}
void Player2::setAccuracy(int x)
{ 
    acc = x; 
}
void Player2::setEfficiency(int x)
{ 
    eff = x; 
}
void Player2::setInsight(int x)
{ 
    ins = x; 
}
void Player2::setDiscoverPoints(int x)
{ 
    dp = x; 
}
void Player2::setPathType(int x)
{ 
    path = x; 
}
void Player2::setAdvisorID(int x)
{ 
    advisor = x; 
}
void Player2::setPosition(int x)
{ 
    pos = x; 
}

int Player2::getPathType() const 
{ 
    return path; 
}
int Player2::getAdvisorID() const 
{ 
    return advisor; 
}

void Player2::adjustDiscoverPoints(int x)
{ 
    dp += x; 
}
void Player2::adjustAccuracy(int x)
{ 
    acc += x; 
}
void Player2::adjustEfficiency(int x)
{ 
    eff += x; 
}
void Player2::adjustInsight(int x)
{ 
    ins += x; 
}

void Player2::applyPathBonuses()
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

void Player2::printStats() const
{
    cout << "\n=== PLAYER STATS ===\n";
    cout << "Name: " << name << "\nCharacter: " << character << "\nAcc: " << acc << "  Eff: " << eff << "  Ins: " << ins << "\nDP: " << dp << "  Advisor: " << advisor << "  Path: " << path << "  Pos: " << pos << "\n";
}
