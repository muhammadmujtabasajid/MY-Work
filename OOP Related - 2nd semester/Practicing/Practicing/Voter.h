#pragma once 
#include<string>
#include"Person.h"
using namespace std;
class Voter: public Person{
    private:
    bool hasVoted;
    public:
    Voter();
    void setHasVoted(bool);
    bool getHasVoted();
    void displayInfo();
};