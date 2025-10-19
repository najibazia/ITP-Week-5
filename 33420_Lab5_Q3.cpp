#include <iostream>
using namespace std;

int main() {
    int MAX_SEATS = 500;
    int freeSeats = MAX_SEATS;
    double totalIncome = 0.0;

    while (true) {
        cout << "Menu selections\n";
        cout << "1. Purchase Ticket\n";
        cout << "2. Display Information\n";
        cout << "3. Exit\n";
        cout << "Enter your Choice Pleas :- ";
        
        int choice;
        cin >> choice;

        if (choice == 1) {
            int TicketsQuantity;
            cout << "How many tickets would you like to buy? ";
            cin >> TicketsQuantity;

            if (TicketsQuantity > freeSeats) {
                cout << "Sorry, the available seats are " << freeSeats << "\n";
                continue;
            }

            int sophomores, juniors;
            cout << "How many Sopho? ";
            cin >> sophomores;
            cout << "How many Juniors? ";
            cin >> juniors;

            if (sophomores + juniors != TicketsQuantity) {
                cout << "The number of sophomores and juniors must add up to the total tickets.\n";
                continue; 
            }

            double pricePerSophomore = 100.0;
            double pricePerJunior = 50.0;
            double amount = (sophomores * pricePerSophomore) + (juniors * pricePerJunior);

            if (TicketsQuantity > 3) {
                amount = amount * 0.8;
            }

            totalIncome += amount;
            freeSeats -= TicketsQuantity;

        } else if (choice == 2) {;
            cout << "Free seats: " << freeSeats << " Income: " << totalIncome << "\n";
        } else if (choice == 3) {
            break;
        } else {
            cout << "Invalid choice, please try again.\n";
        }
    }

    return 0;
}