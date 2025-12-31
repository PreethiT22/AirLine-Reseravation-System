#ifndef BOOKING_H
#define BOOKING_H
#include<fstream>
#include <iostream>
#include <cstdlib>
#include "Flight.h"
#include "Passenger.h"

using namespace std;

class Booking {
private:
    int pnr;
    Flight flight;
    Passenger passenger;
    int seatsBooked;
    float totalFare;

public:
    Booking(){}

    void createBooking(Flight f) {
        flight = f;

        passenger.inputPassenger();

        cout << "Enter number of seats to book: ";
        cin >> seatsBooked;

        if (!flight.bookSeats(seatsBooked)) {
            cout << " Not enough seats available!\n";
            return;
        }

        pnr = rand() % 9000 + 1000;  // 4-digit PNR
        totalFare = seatsBooked * flight.getPrice();

        cout << "\n Booking Successful!\n";
        saveToFile();
        displayBooking();

    }

    void displayBooking() {
        cout << "\nPNR Number: " << pnr << endl;
        passenger.displayPassenger();
        flight.displayFlight();
        cout << "Seats Booked: " << seatsBooked << endl;
        cout << "Total Fare: ₹" << totalFare << endl;
    }
    void saveToFile() {
    ofstream fout("bookings.txt", ios::app);

    fout << pnr << " "
         << seatsBooked << " "
         << totalFare << endl;

    fout.close();
}
void cancelBooking() {
    int cancelPNR;
    cout << "Enter PNR to cancel: ";
    cin >> cancelPNR;

    ifstream fin("bookings.txt");
    ofstream fout("temp.txt");

    int p, seats;
    float fare;
    bool found = false;

    while (fin >> p >> seats >> fare) {
        if (p == cancelPNR) {
            found = true;
            continue; // skip this booking
        }
        fout << p << " " << seats << " " << fare << endl;
    }

    fin.close();
    fout.close();

    remove("bookings.txt");
    rename("temp.txt", "bookings.txt");

    if (found)
        cout << "Booking cancelled successfully\n";
    else
        cout << "❌ PNR not found\n";
}

};

#endif
