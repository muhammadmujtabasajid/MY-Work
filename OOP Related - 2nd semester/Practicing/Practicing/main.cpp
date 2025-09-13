#include<iostream>
using namespace std;
#include "Controller.h"
int main()
{
    Controller con;
    Voter voters;
    cout<<"Enter Voter name: ";
    string name;
    getline(cin,name);
    voters.setName(name);
    con.addVoter(voters);
    return 0;
}