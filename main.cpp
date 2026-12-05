/*
 * Tic Tac Toe Game in C++
 * A two player console game.
 *
 * Players take turns typing the number of the cell they want:
 *
 *      1 | 2 | 3
 *     ---+---+---
 *      4 | 5 | 6
 *     ---+---+---
 *      7 | 8 | 9
 *
 * Player X starts. The first player to fill a row, a column or a diagonal
 * wins. If all nine cells are filled with no winner, it is a draw.
 *
 * Compile: g++ -std=c++17 -Wall -o tictactoe main.cpp
 * Run:     ./tictactoe        (Windows: tictactoe.exe)
 */

#include <iostream>
#include <limits>
#include <string>

using namespace std;

const char EMPTY = ' ';

void drawBoard(char board[3][3]) {
    cout << "\n";
    for (int row = 0; row < 3; ++row) {
        for (int col = 0; col < 3; ++col) {
            cout << " " << board[row][col] << " ";
            if (col < 2) cout << "|";
        }
        cout << "\n";
        if (row < 2) cout << "---+---+---\n";
    }
    cout << "\n";
}

int readNumber(const string &prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
        cout << "Please enter a number from 1 to 9.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

// Returns true when the move was placed.
bool placeMove(char board[3][3], int position, char symbol) {
    if (position < 1 || position > 9) {
        cout << "That is not a cell on the board. Choose 1 to 9.\n";
        return false;
    }

    int row = (position - 1) / 3;
    int col = (position - 1) % 3;

    if (board[row][col] != EMPTY) {
        cout << "That cell is already taken. Choose another one.\n";
        return false;
    }

    board[row][col] = symbol;
    return true;
}

// Returns 'X', 'O', or EMPTY when nobody has won yet.
char checkWinner(char board[3][3]) {
    // Rows and columns
    for (int i = 0; i < 3; ++i) {
        if (board[i][0] != EMPTY && board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return board[i][0];
        if (board[0][i] != EMPTY && board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return board[0][i];
    }

    // Diagonals
    if (board[0][0] != EMPTY && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return board[0][0];
    if (board[0][2] != EMPTY && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return board[0][2];

    return EMPTY;
}

bool boardIsFull(char board[3][3]) {
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 3; ++col)
            if (board[row][col] == EMPTY) return false;
    return true;
}

void resetBoard(char board[3][3]) {
    for (int row = 0; row < 3; ++row)
        for (int col = 0; col < 3; ++col)
            board[row][col] = EMPTY;
}

void playGame() {
    char board[3][3];
    char symbols[3][3] = {{'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'}};

    // Show the numbered layout once so the player knows which number is which cell.
    cout << "\nNumbers of the cells:\n";
    drawBoard(symbols);

    resetBoard(board);
    char player = 'X';

    while (true) {
        drawBoard(board);
        cout << "Player " << player << ", it is your turn.\n";

        int position = readNumber("Enter a cell (1-9): ");
        if (!placeMove(board, position, player)) {
            continue; // same player tries again
        }

        char winner = checkWinner(board);
        if (winner != EMPTY) {
            drawBoard(board);
            cout << "Player " << winner << " wins!\n";
            return;
        }

        if (boardIsFull(board)) {
            drawBoard(board);
            cout << "It is a draw!\n";
            return;
        }

        player = (player == 'X') ? 'O' : 'X';
    }
}

int main() {
    cout << "=========================\n"
         << "     TIC TAC TOE\n"
         << "=========================\n";

    char again = 'y';
    while (again == 'y' || again == 'Y') {
        playGame();
        cout << "Play again? (y/n): ";
        cin >> again;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "Thanks for playing!\n";
    return 0;
}
