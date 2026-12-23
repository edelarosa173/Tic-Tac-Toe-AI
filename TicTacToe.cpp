#include <iostream>

using namespace std;

// function to display board
void displayboard(char board[]){
    
    cout << "\n";

    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << endl;
    cout << "-----------" << endl;
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << endl;
    cout << "-----------" << endl;
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << endl;

    cout << "\n";
}

// main function
int main() {
    char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'}; 
    displayboard(board); 
    return 0;
}

