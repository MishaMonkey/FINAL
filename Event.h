#ifndef EVENT_H
#define EVENT_H

#include <string>
#include <iostream>
using namespace std;

class Event 
{
    private: 
        string description;
        int pathType;
        int eventAdvisorID;
        int discoveryPointChange;
        
    public:
        Event();
        
        string getDescription();
        int getPathType();
        int getEventAdvisorID();
        int getDiscoveryPointChange();

        void setDescription(string d);
        void setPathType(int p);
        void setEventAdvisorID(int id);
        void setDiscoveryPointChange(int dp);
        
};

#endif
