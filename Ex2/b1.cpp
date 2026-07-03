#include "b1.h"

void Student::input(){
    cout <<"Enter Information " << endl;
    cout <<"Full name: "; getline(cin,name); 
    while (!nameCheck()){
        cout << "Not valid, try again" << endl;
        cout <<"Full name: "; getline(cin,name); 
    }

    cout <<"Phone number: ";    cin >> phone;
    while (!phoneCheck()){
        cout << "Not valid, try again" << endl;
        cout <<"Phone number: "; cin >> phone; 
    }

    cout <<"Average: "; cin >> average;
    while (!averageCheck()){
        cout << "Not valid, try again" << endl;
         cout <<"Average: "; cin >> average;
    }
}
bool Student::nameCheck(){
    if (name.length() >20) return 0;
    for (char c:name){
        if (!(c>='a' && c<='z' || c>='A' && c<='Z' || c==' ')) return 0;
    }
    return 1;
}
bool Student::phoneCheck(){
    if (!(phone.length() >=9 && phone.length() <=11)) return 0;
    for (char c: phone){
        if (!(c>='0' && c<='9')) return 0;
    }
    return 1;
}
bool Student::averageCheck(){
    if (!(average >=0 && average <=10)) return 0;
    return 1;
}

void Student::output(){
        cout << "--------INFORMATION--------" << endl;
        cout <<"FULL NAME: " << name << endl;
        cout <<"PHONE NUMBER: " << phone << endl;
        cout <<"AVERAGE: " << average << endl;
    }
