#include <stdio.h>

char board[3][3];

// Function prototypes
void initializeBoard();
void displayBoard();
int makeMove(char player);
int checkWin();
int checkDraw();

int main() {
    char currentPlayer = 'X';
    int gameStatus = 0; // 0 = ongoing, 1 = win, 2 = draw

    initializeBoard();

    printf("=== Two-Player Tic-Tac-Toe ===\n");
    printf("Player 1: X  |  Player 2: O\n");

    while (gameStatus == 0) {
        displayBoard();

        // Loop until the current player enters a valid move
        while (!makeMove(currentPlayer)) {
            // Prompts again inside makeMove() if invalid
        }

        // Check for win or draw conditions
        if (checkWin()) {
            displayBoard();
            printf("Congratulations! Player %c wins!\n", currentPlayer);
            gameStatus = 1;
        } else if (checkDraw()) {
            displayBoard();
            printf("It's a draw! The board is full.\n");
            gameStatus = 2;
        } else {
            // Switch turns between X and O
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}

// Fill the 3x3 board with empty spaces
void initializeBoard() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = ' ';
        }
    }
}

// Print the current state of the 2D array as a grid
void displayBoard() {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", board[i][0], board[i][1], board[i][2]);
        if (i < 2) {
            printf("---|---|---\n");
        }
    }
    printf("\n");
}

// Accept row and column (1-3) and validate the move
int makeMove(char player) {
    int row, col;
    printf("Player %c, enter row (1-3) and column (1-3): ", player);
    
    // Validate that two integers were entered
    if (scanf("%d %d", &row, &col) != 2) {
        while (getchar() != '\n'); // Clear invalid input buffer
        printf("Invalid input! Please enter two numbers.\n");
        return 0;
    }

    // Convert 1-based user input to 0-based array indices
    row--;
    col--;

    // Check bounds and whether the cell is already taken
    if (row < 0 || row >= 3 || col < 0 || col >= 3) {
        printf("Invalid move! Row and column must be between 1 and 3.\n");
        return 0;
    }
    if (board[row][col] != ' ') {
        printf("Invalid move! That cell is already occupied.\n");
        return 0;
    }

    board[row][col] = player;
    return 1;
}

// Check rows, columns, and diagonals for three matching symbols
int checkWin() {
    for (int i = 0; i < 3; i++) {
        // Check rows
        if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return 1;
        // Check columns
        if (board[0][i] != ' ' && board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return 1;
    }
    // Check main diagonal
    if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return 1;
    // Check anti-diagonal
    if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return 1;

    return 0;
}

// Return 1 if no empty spaces remain
int checkDraw() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ') {
                return 0;
            }
        }
    }
    return 1;
}
output
=== Two-Player Tic-Tac-Toe ===
Player 1: X  |  Player 2: O

   |   |   
---|---|---
   |   |   
---|---|---
   |   |   

Player X, enter row (1-3) and column (1-3): 1 1

 X |   |   
---|---|---
   |   |   
---|---|---
   |   |   

Player O, enter row (1-3) and column (1-3): 1 1
Invalid move! That cell is already occupied.
Player O, enter row (1-3) and column (1-3): 2 2

 X |   |   
---|---|---
   | O |   
---|---|---
   |   |   

Player X, enter row (1-3) and column (1-3): 1 2

 X | X |   
---|---|---
   | O |   
---|---|---
   |   |   

Player O, enter row (1-3) and column (1-3): 3 1

 X | X |   
---|---|---
   | O |   
---|---|---
 O |   |   

Player X, enter row (1-3) and column (1-3): 1 3

 X | X | X 
---|---|---
   | O |   
---|---|---
 O |   |   

Congratulations! Player X wins!
