// Daniel Castillo MCSCI-272
#include <iostream>
#include <string>
#include <limits>
using namespace std;

// global const arrays for days and months
const string DAYS[7] = {
    "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"
};
const string MONTHS[12] = {
    "January", "February", "March", "April", "May", "June",
    "July", "August", "September", "October", "November", "December"
};

// clears bad input
void ClearBadInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

// displays menu, validates input, and returns choice
int Menu() {
    int choice;
    cout << endl;
    cout << "Date Utilities" << endl;
    cout << "1. Get Day Name by Number (1-7)" << endl;
    cout << "2. Get Month Name by Number (1-12)" << endl;
    cout << "3. Quit" << endl;
    cout << "Enter your choice: ";

    while (!(cin >> choice) || choice < 1 || choice > 3) {
        cout << "Invalid choice. Please enter 1, 2, or 3: ";
        ClearBadInput();
    }
    return choice;
}

int main() {
    int choice = 0;

    do {
        choice = Menu();

        switch (choice) {
            // finds day by user input
            case 1: {
                int dayNum;
                cout << "Enter a day number (1-7): ";
                while (!(cin >> dayNum)) {
                    cout << "Invalid input. Enter a number (1-7): ";
                    ClearBadInput();
                }
                if (dayNum >= 1 && dayNum <= 7) {
                    cout << "Day: " << DAYS[dayNum - 1] << endl;
                } else {
                    cout << "Invalid Day" << endl;
                }
                break;
            }

            // finds month by user input
            case 2: {
                int monthNum;
                cout << "Enter a month number (1-12): ";
                while (!(cin >> monthNum)) {
                    cout << "Invalid input. Enter a number (1-12): ";
                    ClearBadInput();
                }
                if (monthNum >= 1 && monthNum <= 12) {
                    cout << "Month: " << MONTHS[monthNum - 1] << endl;
                } else {
                    cout << "Invalid Month" << endl;
                }
                break;
            }

            // ends session
            case 3:
                cout << "Goodbye!" << endl;
                break;
        }

    } while (choice != 3);

    return 0;
}