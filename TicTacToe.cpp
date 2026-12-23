#include <iostream>
#include <limits>
using namespace std;

// Function to display the game board
void displayBoard(const char board[]) {

    cout << "\n";
    cout << "      TIC-TAC-TOE\n\n";

    cout << "       " << board[0] << " | " << board[1] << " | " << board[2] << endl;
    cout << "      ---|---|---" << endl;
    cout << "       " << board[3] << " | " << board[4] << " | " << board[5] << endl;
    cout << "      ---|---|---" << endl;
    cout << "       " << board[6] << " | " << board[7] << " | " << board[8] << endl;

    cout << "\n";
}

// Function to check whether a player has won
bool checkWinner(const char board[], char player) {

    // Check all horizontal, vertical, and diagonal combinations
    const int winningCombinations[8][3] = {
        {0, 1, 2},
        {3, 4, 5},
        {6, 7, 8},
        {0, 3, 6},
        {1, 4, 7},
        {2, 5, 8},
        {0, 4, 8},
        {2, 4, 6}
    };

    // Check each winning combination
    for (int i = 0; i < 8; i++) {

        if (board[winningCombinations[i][0]] == player &&
            board[winningCombinations[i][1]] == player &&
            board[winningCombinations[i][2]] == player) {

            return true;
        }
    }

    return false;
}

// Function to check whether the board is full
bool checkDraw(const char board[]) {

    for (int i = 0; i < 9; i++) {

        // If a numbered position remains, the board is not full
        if (board[i] != 'X' && board[i] != 'O') {
            return false;
        }
    }

    return true;
}

// Function to get a valid move from the player
int getPlayerMove(const char board[], char player) {

    int position;

    while (true) {

        cout << "Player " << player << ", choose a position (1-9): ";

        // Check whether the input is a valid integer
        if (!(cin >> position)) {

            cout << "Invalid input! Please enter a number.\n";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            continue;
        }

        // Check whether the position is between 1 and 9
        if (position < 1 || position > 9) {

            cout << "Invalid position! Choose between 1 and 9.\n";

            continue;
        }

        // Convert position into an array index
        int index = position - 1;

        // Check whether the selected position is occupied
        if (board[index] == 'X' || board[index] == 'O') {

            cout << "That position is already occupied! Try again.\n";

            continue;
        }

        return index;
    }
}

// Function to play one complete game
void playGame() {

    // Initialize the game board
    char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};

    // X always starts first
    char currentPlayer = 'X';

    bool gameOver = false;

    // Main game loop
    while (!gameOver) {

        // Display the current board
        displayBoard(board);

        // Get a valid position from the current player
        int index = getPlayerMove(board, currentPlayer);

        // Place the player's symbol
        board[index] = currentPlayer;

        // Check whether the current player won
        if (checkWinner(board, currentPlayer)) {

            displayBoard(board);

            cout << "Congratulations! Player " << currentPlayer << " wins!\n";

            gameOver = true;
        }

        // Check whether the game ended in a draw
        else if (checkDraw(board)) {

            displayBoard(board);

            cout << "It's a draw! Nobody wins.\n";

            gameOver = true;
        }

        // Switch to the other player
        else {

            if (currentPlayer == 'X') {
                currentPlayer = 'O';
            }
            else {
                currentPlayer = 'X';
            }
        }
    }
}

// Main function
int main() {

    char playAgain;

    cout << "Welcome to C++ Tic-Tac-Toe!\n";

    do {

        // Start a new game
        playGame();

        // Ask whether the players want another game
        cout << "\nWould you like to play again? (Y/N): ";

        cin >> playAgain;

        // Convert lowercase input to uppercase
        if (playAgain >= 'a' && playAgain <= 'z') {
            playAgain = playAgain - ('a' - 'A');
        }

    } while (playAgain == 'Y');

    cout << "\nThanks for playing Tic-Tac-Toe!\n";

    return 0;
}



3. What the finished game inclu