#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>
using namespace std;



#ifndef CSCE_2110_400_GROUP_PROJECT_2_LOADFILE_H
#define CSCE_2110_400_GROUP_PROJECT_2_LOADFILE_H


class fileLoad {

    string line;
    vector<string> buildings;
    vector<string> connections;
    vector<string> facilities;
    vector<string> departments;

public:
    void loadFiles();
    void printFacilities();
};

#endif //CSCE_2110_400_GROUP_PROJECT_2_LOADFILE_H

