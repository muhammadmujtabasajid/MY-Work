#pragma once
#include <string>
#include "Person.h"
using namespace std;
class Candidate : public Person
{
private:
    int voteCount;

public:
    Candidate();
    void setVoteCount(int);
    int getVoteCount();
    void displayInfo();
};