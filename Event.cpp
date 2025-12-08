#include "Event.h"
#include <iostream>
#include <string>
using namespace std;

Event::Event()
{
    description = "";
    pathType = -1;
    eventAdvisorID = 0;
    discoveryPointChange = 0;
}

string Event::getDescription()
{
    return description;
}

int Event::getPathType()
{
    return pathType;
}

int Event::getEventAdvisorID()
{
    return eventAdvisorID;
}

int Event::getDiscoveryPointChange()
{
    return discoveryPointChange;
}

void Event::setDescription(string d)
{
    description = d;
}

void Event::setPathType(int p)
{
    pathType = p;
}

void Event::setEventAdvisorID(int id)
{
    eventAdvisorID = id;
}

void Event::setDiscoveryPointChange(int dp)
{
    discoveryPointChange = dp;
}
