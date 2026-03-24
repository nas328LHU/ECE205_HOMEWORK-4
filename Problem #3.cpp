#include <iostream>
#include <vector>

using namespace std;

const int ROWS = 10;
const int COLS = 4;

// Function to display the current seating chart


void displaySeats(char seats[ROWS][COLS]) {
    cout << "\nCurrent Seating Chart:\n";
    for (int i = 0; i < ROWS; i++) {
        cout << (i + 1) << (i + 1 < 10 ? "  " : " ");
        for (int j = 0; j < COLS; j++) {
            cout << seats[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

int main() {
    char seats[ROWS][COLS];
    char seatLetters[] = { 'A', 'B', 'C', 'D' };

    // Initialize the plane with letters


    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            seats[i][j] = seatLetters[j];
        }
    }

    bool continueBooking = true;
    int occupiedCount = 0;

    while (continueBooking && occupiedCount < (ROWS * COLS)) {
        displaySeats(seats);

        int rowInput;
        char colInput;
        bool validSelection = false;


        // Seat Selection Process


        while (!validSelection) {
            cout << "Enter seat selection (i.e 1 B): ";
            cin >> rowInput >> colInput;


            colInput = toupper(colInput);
            int colIndex = colInput - 'A';
            int rowIndex = rowInput - 1;

            if (rowIndex >= 0 && rowIndex < ROWS && colIndex >= 0 && colIndex < COLS) {
                if (seats[rowIndex][colIndex] == 'X') {
                    cout << "Sorry, seat " << rowInput << colInput << " is already taken.\n";
                }
                else {
                    seats[rowIndex][colIndex] = 'X';
                    occupiedCount++;
                    validSelection = true;
                    cout << "Seat " << rowInput << colInput << " successfully booked!\n";
                }
            }
            else {
                cout << "Invalid seat. Please choose Row 1-10 and Seat A-D.\n";
            }
        }

        if (occupiedCount < (ROWS * COLS)) {
            char choice;
            cout << "Would you like to book another seat? (Y/N): ";
            cin >> choice;
            if (toupper(choice) != 'Y') {
                continueBooking = false;
            }
        }
        else {
            cout << "All passenger seats have been filled.\n";
        }
    }

    cout << "\nFinal Seating Chart:";
    displaySeats(seats);
    cout << "Enjoy your flight, thank you." << endl;

    return 0;
}