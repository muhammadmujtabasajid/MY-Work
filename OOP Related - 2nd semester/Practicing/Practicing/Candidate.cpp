#include <iostream>
#include "Candidate.h"
using namespace std;

Candidate::Candidate() : Person() {
    voteCount = 0;
} 
void Candidate::setVoteCount(int count){
    voteCount = count;
}
int Candidate::getVoteCount(){
    return voteCount;
}
void Candidate::displayInfo(){
    Person::displayInfo();
    cout<<"Vote Recieved: "<<voteCount<<endl;
}