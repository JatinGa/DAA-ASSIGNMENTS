#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> gas = {1, 2, 3, 4, 5};
    vector<int> cost = {3, 4, 5, 1, 2};

    int totalGas = 0, totalCost = 0;
    int currentGas = 0;
    int start = 0;

    for (int i = 0; i < gas.size(); i++) {
        totalGas += gas[i];
        totalCost += cost[i];
        currentGas += gas[i] - cost[i];

        if (currentGas < 0) {
            start = i + 1;
            currentGas = 0;
        }
    }

    if (totalGas < totalCost)
        cout << -1;
    else
        cout << start;

    return 0;
}
