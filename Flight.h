#ifndef FLIGHT_H
#define FLIGHT_H
#include<iostream>
#include<string>
using namespace std;
class Flight{
 private:
    int flightNumber;
    string source;
    string destination;
    string departureTime;
    int totalSeats;
    int availableSeats;
    float pricePerSeat;
public:
     Flight() {
        flightNumber = 0;
        source = "";
        destination = "";
        departureTime = "";
        totalSeats = 0;
        availableSeats = 0;
        pricePerSeat = 0;
    }
     Flight(int fn,string s,string d,string dt,int ts,float pps){
        flightNumber=fn;
        source=s;
        destination=d;
        departureTime=dt;
        totalSeats=ts;
        availableSeats=ts;
        pricePerSeat=pps;
     }
      void displayFlight() {
        cout << "\nFlight No: " << flightNumber
             << "\nFrom: " << source
             << "\nTo: " << destination
             << "\nDeparture Time: " << departureTime
             << "\nAvailable Seats: " << availableSeats
             << "\nPrice per Seat: " << pricePerSeat << endl;
    }

    // Book seats
    bool bookSeats(int seats) {
        if (seats <= availableSeats) {
            availableSeats -= seats;
            return true;
        }
        return false;
    }

    // Cancel seats
    void cancelSeats(int seats) {
        availableSeats += seats;
    }

    // Getter
    int getFlightNumber() {
        return flightNumber;
    }

    float getPrice() {
        return pricePerSeat;
    }


};
#endif