#include <iostream>
using namespace std;

bool isSafe(int board[][10], int row, int col, int n) {
    // Check column above
    for (int i = 0; i < row; i++)
        if (board[i][col]) 
            return false;
    
    // Check upper left diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j]) 
            return false;
    
    // Check upper right diagonal
    for (int i = row, j = col; i >= 0 && j < n; i--, j++)
        if (board[i][j]) 
            return false;
    
    return true;
}

bool solve(int board[][10], int row, int n) {
    // All queens placed successfully
    if (row >= n) 
        return true;
    
    // Try placing queen in each column
    for (int col = 0; col < n; col++) {
        if (isSafe(board, row, col, n)) {
            board[row][col] = 1;  // Place queen
            
            if (solve(board, row + 1, n))  // Recurse
                return true;
            
            board[row][col] = 0;  // Backtrack
        }
    }
    
    return false;
}

int main() {
    // Input (Change n for your exam)
    int n;cin>>n;
    
    int board[10][10] = {0};
    
    if (solve(board, 0, n)) {
        cout << "Solution for " << n << "-Queens:\n";
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j])
                    cout << "Q ";
                else
                    cout << ". ";
            }
            cout << endl;
        }
    } else {
        cout << "No solution exists\n";
    }
    
    cout << "\nTime Complexity: O(n!)\n";
    return 0;
}