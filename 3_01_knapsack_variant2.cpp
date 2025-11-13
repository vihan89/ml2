#include <iostream>
using namespace std;

int main() {
    // Input (Change these for your exam)
    int n = 4;              // number of items
    int M = 5;              // knapsack capacity
    int W[] = {2, 3, 4, 5}; // weights
    int V[] = {3, 4, 5, 6}; // values/profits
    
    // Create DP table
    int dp[n+1][M+1];
    
    // Fill DP table
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= M; j++) {
            if (i == 0 || j == 0)
                dp[i][j] = 0;
            else if (W[i-1] <= j)
                dp[i][j] = max(V[i-1] + dp[i-1][j-W[i-1]], dp[i-1][j]);
            else
                dp[i][j] = dp[i-1][j];
        }
    }
    
    // Print DP table     
    cout << "DP Table:\n";
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= M; j++) {
            cout << dp[i][j] << "\t";
        }
        cout << endl;
    }
    
    // Print maximum profit
    cout << "\nMaximum Profit: " << dp[n][M] << endl;
    
    return 0;
}






