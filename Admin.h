#ifndef ADMIN_H
#define ADMIN_H

#include <iostream>
#include <fstream>
#include "Flight.h"

using namespace std;

class Admin {
public:
    bool login() {
        string user, pass;
        cout << "Enter admin username: ";
        cin >> user;
        cout << "Enter admin password: ";
        cin >> pass;

        return (user == "admin" && pass == "admin123");
    }

    void addFlight() {
        ofstream fout("flights.txt", ios::app);

        int fn, seats;
        float price;
        string src, dest, time;

        cout << "Flight Number: ";
        cin >> fn;
        cout << "Source: ";
        cin >> src;
        cout << "Destination: ";
        cin >> dest;
        cout << "Departure Time: ";
        cin >> time;
        cout << "Total Seats: ";
        cin >> seats;
        cout << "Price: ";
        cin >> price;

        fout << fn << " " << src << " " << dest << " "
             << time << " " << seats << " " << price << endl;

        fout.close();
        cout << "✅ Flight added successfully\n";
    }

    void viewFlights() {
        ifstream fin("flights.txt");

        int fn, seats;
        float price;
        string src, dest, time;

        cout << "\n--- Available Flights ---\n";
        while (fin >> fn >> src >> dest >> time >> seats >> price) {
            cout << fn << " " << src << " " << dest
                 << " " << time << " Seats:" << seats
                 << " Price:" << price << endl;
        }
        fin.close();
    }
};

#endif
