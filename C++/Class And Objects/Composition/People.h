#ifndef PEOPLE_H
#define PEOPLE_H

#include <iostream>
#include <string>
using namespace std;
#include "Birthday.h"

class People
{
    private:
        string k;
        Birthday ob;
    public:
        People(string i, Birthday j);
        void printinfo();
};

#endif