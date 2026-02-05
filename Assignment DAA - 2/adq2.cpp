#include <bits/stdc++.h>
using namespace std;

int main() {
    int m = 3, n = 3;

    vector<int> x = {2, 1};
    vector<int> y = {3, 1};

    sort(x.begin(), x.end(), greater<int>());
    sort(y.begin(), y.end(), greater<int>());

    int hPieces = 1, vPieces = 1;
    long long totalCost = 0;

    int i = 0, j = 0;

    while (i < x.size() && j < y.size()) {
        if (x[i] > y[j]) {
            totalCost += (long long)x[i] * vPieces;
            hPieces++;
            i++;
        } else {
            totalCost += (long long)y[j] * hPieces;
            vPieces++;
            j++;
        }
    }

    while (i < x.size()) {
        totalCost += (long long)x[i] * vPieces;
        hPieces++;
        i++;
    }

    while (j < y.size()) {
        totalCost += (long long)y[j] * hPieces;
        vPieces++;
        j++;
    }

    cout << "Minimum total cost = " << totalCost;
    return 0;
}
