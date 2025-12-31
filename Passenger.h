#ifndef PASSENGER_H
#define PASSENGER_H

#include <iostream>
#include <string>
using namespace std;

class Passenger {
private:
    string name;
    int age;
    char gender;

public:
    Passenger() {}

    void inputPassenger() {
        cout << "Enter passenger name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter age: ";
        cin >> age;

        cout << "Enter gender (M/F): ";
        cin >> gender;
    }

    void displayPassenger() {
        cout << "\nPassenger Name: " << name
             << "\nAge: " << age
             << "\nGender: " << gender << endl;
    }

    string getName() {
        return name;
    }
};

#endif
