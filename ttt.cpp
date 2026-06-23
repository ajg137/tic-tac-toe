#include <iostream>
using namespace std;

void printBoard(char board[9]) {
    cout << "\n";
    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << "\n\n";
}

bool checkWin(char board[9], char player) {
    if (board[0] == player && board[1] == player && board[2] == player) return true;
    if (board[3] == player && board[4] == player && board[5] == player) return true;
    if (board[6] == player && board[7] == player && board[8] == player) return true;

    if (board[0] == player && board[3] == player && board[6] == player) return true;
    if (board[1] == player && board[4] == player && board[7] == player) return true;
    if (board[2] == player && board[5] == player && board[8] == player) return true;

    if (board[0] == player && board[4] == player && board[8] == player) return true;
    if (board[2] == player && board[4] == player && board[6] == player) return true;

    return false;
}

bool checkTie(char board[9]) {
    for (int i = 0; i < 9; i++) {
        if (board[i] != 'X' && board[i] != 'O') {
            return false;
        }
    }

    return true;
}

void resetBoard(char board[9]) {
    for (int i = 0; i < 9; i++) {
        board[i] = '1' + i;
    }
}

int main() {
    char board[9];
    char currentPlayer = 'X';
    char choice;
    char playAgain = 'y';

    while (playAgain == 'y') {
        resetBoard(board);
        currentPlayer = 'X';

        printBoard(board);

        while (true) {
            cout << "Player " << currentPlayer << ", enter a number (1-9) to place your mark: ";
            cin >> choice;

            if (choice < '1' || choice > '9') {
                cout << "Invalid input. Please enter a number between 1 and 9.\n";
                continue;
            }

            int index = choice - '1';

            if (board[index] == 'X' || board[index] == 'O') {
                cout << "That spot is already taken.\n";
                continue;
            }

            board[index] = currentPlayer;
            printBoard(board);

            if (checkWin(board, currentPlayer)) {
                cout << "Player " << currentPlayer << " wins!\n";
                break;
            }

            if (checkTie(board)) {
                cout << "It's a tie!\n";
                break;
            }

            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }

        cout << "Play again? (y/n): ";
        cin >> playAgain;
    }

    cout << "Thanks for playing!\n";

    return 0;
}