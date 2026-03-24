#include <iostream>
#include <vector>

using namespace std;

// Function to display the current board


void drawBoard(const vector<char>& board) {
    cout << "\nCurrent Game Status:\n";
    for (int i = 0; i < 9; i++) {
        cout << board[i] << ((i + 1) % 3 == 0 ? "" : " | ");
        if ((i + 1) % 3 == 0 && i < 8) cout << "\n---------\n";
    }
    cout << "\n" << endl;
}

// Function to check if a player has won


bool checkWin(const vector<char>& board, char player) {

    int winStates[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, 
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, 
        {0, 4, 8}, {2, 4, 6}             
    };

    for (int i = 0; i < 8; i++) {
        if (board[winStates[i][0]] == player &&
            board[winStates[i][1]] == player &&
            board[winStates[i][2]] == player) {
            return true;
        }
    }
    return false;
}


// The Game


int main() {
    vector<char> board = { '1', '2', '3', '4', '5', '6', '7', '8', '9' };
    char currentPlayer = 'X';
    int moves = 0;
    int choice;
    bool gameWon = false;

    cout << "Welcome to Tic-Tac-Toe!" << endl;

    while (moves < 9 && !gameWon) {
        drawBoard(board);
        cout << "Player " << currentPlayer << ", enter a position (1-9): ";
        cin >> choice;

        if (choice < 1 || choice > 9 || board[choice - 1] == 'X' || board[choice - 1] == 'O') {
            cout << "Invalid move! Try again." << endl;
            continue;
        }


        board[choice - 1] = currentPlayer;
        moves++;


        if (checkWin(board, currentPlayer)) {
            drawBoard(board);
            cout << "Congratulations! Player " << currentPlayer << " wins!" << endl;
            gameWon = true;
        }
        else {

            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }

    if (!gameWon) {
        drawBoard(board);
        cout << "It's a draw!" << endl;
    }

    return 0;
}