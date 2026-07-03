#pragma once
#include "b1.h"
#include <vector>

using namespace std;

class Class{
    private:
        vector <Student> student;
    public:
        void addStudent();
        void deleteStudent();
        void sortStudent();
        void outStudent();
}

vector <Student> readFile();