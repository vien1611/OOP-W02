#pragma once
#include <iostream>
#include <string>

using namespace std;

class Student{
    private:
        string name, phone;
        float average;
    public:
        void input();
        void output();
        bool nameCheck();
        bool phoneCheck();
        bool averageCheck();
};