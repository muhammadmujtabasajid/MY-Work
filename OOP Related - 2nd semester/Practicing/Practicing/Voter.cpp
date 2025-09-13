#include <iostream>
#include "Voter.h"
using namespace std;
Voter::Voter() : Person()
{
    hasVoted = false;
}
void Voter::setHasVoted(bool voted)
{
    hasVoted = voted;
}
bool Voter::getHasVoted()
{
    return hasVoted;
}
void Voter::displayInfo(){
    Person::displayInfo();
    cout<< "Has Voted: "<< (hasVoted ? "Yes" : "No") << endl;
}
