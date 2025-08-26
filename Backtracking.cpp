#include <iostream>
#include <vector>
using namespace std;

// Check if placing a queen at (row, col) is safe
bool isSafe(vector<string>& board, int row, int col, int n) {
    // Check column
    for (int i = 0; i < row; i++)
        if (board[i][col] == 'Q') return false;

    // Check upper-left diagonal
    for (int i = row-1, j = col-1; i>=0 && j>=0; i--, j--)
        if (board[i][j] == 'Q') return false;

    // Check upper-right diagonal
    for (int i = row-1, j = col+1; i>=0 && j<n; i--, j++)
        if (board[i][j] == 'Q') return false;

    return true;
}

// Backtracking function
void solveNQueens(vector<string>& board, int row, int n, int& solutions) {
    if (row == n) {
        // Found a valid solution
        solutions++;
        cout << "Solution " << solutions << ":" << endl;
        for (string s : board) cout << s << endl;
        cout << endl;
        return;
    }

    for (int col = 0; col < n; col++) {
        if (isSafe(board, row, col, n)) {
            board[row][col] = 'Q';
            solveNQueens(board, row + 1, n, solutions);
            board[row][col] = '.'; // backtrack
        }
    }
}

int main() {
    int n;
    cout << "Enter value of N for N-Queens: ";
    cin >> n;

    vector<string> board(n, string(n, '.'));
    int solutions = 0;
    solveNQueens(board, 0, n, solutions);

    cout << "Total solutions: " << solutions << endl;
    return 0;
}
