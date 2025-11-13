#include <iostream>
#include <algorithm>
using namespace std;

struct Item {
    int weight, profit;
    double ratio;
};

bool compare(Item a, Item b) { return a.ratio > b.ratio; }

double fractionalKnapsack(int W, Item items[], int n) {
    sort(items, items + n, compare);
    double maxProfit = 0.0;
    
    for (int i = 0; i < n; i++) {
        if (items[i].weight <= W) {
            W -= items[i].weight;
            maxProfit += items[i].profit;
        } else {
            maxProfit += items[i].profit * ((double)W / items[i].weight);
            break;
        }
    }
    return maxProfit;
}

int main() {
    int W = 60;
    Item items[5] = {{5,30,6.0}, {10,20,2.0}, {20,100,5.0}, {30,90,3.0}, {40,160,4.0}};
    
    cout << "Fractional Knapsack\n";
    cout << "Maximum Profit: " << fractionalKnapsack(W, items, 5) << endl;
    return 0;
}
