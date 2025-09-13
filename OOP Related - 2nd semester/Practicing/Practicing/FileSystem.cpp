#include<string>
#include "FileSystem.h"
#include <fstream>
#include <iostream>
#include <vector>
using namespace std;
void FileSystem::saveNames(string name){
    FileSystem::nameFile("Names.txt");
}