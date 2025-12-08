#ifndef PLAYER1_H
#define PLAYER1_H

#include <iostream>
#include <string>
using namespace std;

class Player1
{
private:
    string name;
    string character;
    int exp;
    int acc;
    int eff;
    int ins;
    int dp;
    int path;
    int advisor;
    int pos;

public:
    Player1();

    void setName(string n);
    void setCharacterName(string n);
    void setExperience(int x);
    void setAccuracy(int x);
    void setEfficiency(int x);
    void setInsight(int x);
    void setDiscoverPoints(int x);
    void setPathType(int x);
    void setAdvisorID(int x);
    void setPosition(int x);

    int getPathType() const;
    int getAdvisorID() const;

    void adjustDiscoverPoints(int x);
    void adjustAccuracy(int x);
    void adjustEfficiency(int x);
    void adjustInsight(int x);

    void applyPathBonuses();
    void printStats() const;
};

#endif
