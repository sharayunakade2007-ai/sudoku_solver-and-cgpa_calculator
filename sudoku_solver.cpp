#include <iostream>
#include <iomanip>
using namespace std;

const int SIZE = 9;

// Function to display Sudoku grid
void printGrid(int grid[SIZE][SIZE]) {
    cout << "\n=========================================\n";
    cout << "           SOLVED SUDOKU GRID\n";
    cout << "=========================================\n";

    for (int row = 0; row < SIZE; row++) {
        if (row % 3 == 0)
            cout << "-----------------------------------------\n";

        for (int col = 0; col < SIZE; col++) {
            if (col % 3 == 0)
                cout << "| ";

            cout << grid[row][col] << " ";
        }
        cout << "|\n";
    }
    cout << "-----------------------------------------\n";
}

// Check row
bool isRowSafe(int grid[SIZE][SIZE], int row, int num) {
    for (int col = 0; col < SIZE; col++) {
        if (grid[row][col] == num)
            return false;
    }
    return true;
}

// Check column
bool isColSafe(int grid[SIZE][SIZE], int col, int num) {
    for (int row = 0; row < SIZE; row++) {
        if (grid[row][col] == num)
            return false;
    }
    return true;
}

// Check 3x3 box
bool isBoxSafe(int grid[SIZE][SIZE], int startRow, int startCol, int num) {
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            if (grid[row + startRow][col + startCol] == num)
                return false;
        }
    }
    return true;
}

// Check whether placement is valid
bool isSafe(int grid[SIZE][SIZE], int row, int col, int num) {
    return isRowSafe(grid, row, num) &&
           isColSafe(grid, col, num) &&
           isBoxSafe(grid, row - row % 3, col - col % 3, num);
}

// Solve using Backtracking
bool solveSudoku(int grid[SIZE][SIZE]) {

    int row = -1;
    int col = -1;
    bool emptyFound = false;

    // Find empty cell
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (grid[i][j] == 0) {
                row = i;
                col = j;
                emptyFound = true;
                break;
            }
        }
        if (emptyFound)
            break;
    }

    // No empty cell => solved
    if (!emptyFound)
        return true;

    // Try numbers 1-9
    for (int num = 1; num <= 9; num++) {

        if (isSafe(grid, row, col, num)) {

            grid[row][col] = num;

            if (solveSudoku(grid))
                return true;

            // Backtrack
            grid[row][col] = 0;
        }
    }

    return false;
}

int main() {

    cout << "=========================================\n";
    cout << "          SUDOKU SOLVER PROJECT\n";
    cout << "=========================================\n";
    cout << "Enter Sudoku Puzzle (9x9)\n";
    cout << "Use 0 for empty cells.\n\n";

    int grid[SIZE][SIZE];

    // Input
    for (int row = 0; row < SIZE; row++) {
        for (int col = 0; col < SIZE; col++) {
            cin >> grid[row][col];
        }
    }

    cout << "\nSolving Sudoku...\n";

    if (solveSudoku(grid)) {
        printGrid(grid);
    }
    else {
        cout << "\nNo Solution Exists!\n";
    }

    return 0;
}