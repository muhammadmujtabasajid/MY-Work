#pragma once
#include <string>
#include <vector>
#include "Voter.h"
#include <fstream>
using namespace std;
class FileSystem
{
private:
    vector<Voter> voters;
    vector<string> names;
    vector<int> ids;

    ofstream nameFile;
    ofstream idFile;

public:
    FileSystem();

    void saveNames(string);
    void saveIds(int);

    vector<string> loadNames();
    vector<int> loadIds();
    void setVoters();
    void displayVoters();
};