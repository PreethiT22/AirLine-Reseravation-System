#include <iostream>
#include <ctime>
#include "Flight.h"
#include "Bookings.h"
#include "Admin.h"

using namespace std;

int main() {
    srand(time(0));

    // Sample flights (can later be loaded from file)
    Flight flights[2] = {
        Flight(101, "Hyderabad", "Delhi", "10:30AM", 180, 4500),
        Flight(102, "Hyderabad", "Mumbai", "02:00PM", 150, 3200)
    };

    Booking booking;
    Admin admin;

    int choice;

    do {
        cout << "\n===== AIRLINE RESERVATION SYSTEM =====\n";
        cout << "1. View Available Flights\n";
        cout << "2. Book Ticket\n";
        cout << "3. Cancel Ticket\n";
        cout << "4. Admin Login\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "\n--- Available Flights ---\n";
            for (int i = 0; i < 2; i++) {
                flights[i].displayFlight();
            }
            break;

        case 2: {
            int fno;
            cout << "Enter Flight Number to book: ";
            cin >> fno;

            bool found = false;
            for (int i = 0; i < 2; i++) {
                if (flights[i].getFlightNumber() == fno) {
                    booking.createBooking(flights[i]);
                    found = true;
                    break;
                }
            }

            if (!found)
                cout << "❌ Flight not found!\n";
            break;
        }

        case 3:
            booking.cancelBooking();
            break;

        case 4: {
            if (admin.login()) {
                int adminChoice;
                do {
                    cout << "\n--- ADMIN MENU ---\n";
                    cout << "1. Add Flight\n";
                    cout << "2. View Flights (from file)\n";
                    cout << "3. Logout\n";
                    cout << "Enter choice: ";
                    cin >> adminChoice;

                    switch (adminChoice) {
                    case 1:
                        admin.addFlight();
                        break;
                    case 2:
                        admin.viewFlights();
                        break;
                    case 3:
                        cout << "Logging out...\n";
                        break;
                    default:
                        cout << "Invalid choice\n";
                    }
                } while (adminChoice != 3);
            } else {
                cout << "❌ Invalid admin credentials\n";
            }
            break;
        }

        case 5:
            cout << "Thank you for using Airline Reservation System\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 5);

    return 0;
}
