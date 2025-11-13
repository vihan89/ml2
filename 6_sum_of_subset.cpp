#include <iostream>
using namespace std;

void sumOfSubset(int w[], int n, int subset[], int size, int sum, int target, int idx) {
    if (sum == target) {
        cout << "{ ";
        for (int i = 0; i < size; i++)  // ← Only loop through selected items
            cout << subset[i] << " ";
        cout << "}\n";
        return;
    }
    
    if (idx >= n || sum > target) return;
    
    // Include current element
    subset[size] = w[idx];
    sumOfSubset(w, n, subset, size + 1, sum + w[idx], target, idx + 1);
    
    // Exclude current element (backtrack)
    sumOfSubset(w, n, subset, size, sum, target, idx + 1);
}

int main() {
    int M = 35;
    int w[] = {5, 7, 10, 12, 15, 18, 20};
    int n = 7;
    int subset[10];
    
    cout << "Subsets with sum = " << M << ":\n";
    sumOfSubset(w, n, subset, 0, 0, M, 0);
    
    cout << "\nTime Complexity: O(2^n)\n";
    return 0;
}