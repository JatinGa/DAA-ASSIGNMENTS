#include <bits/stdc++.h>
using namespace std;

struct Customer {
    int arrival;
    int departure;
};

int main() {
    int K = 3, N = 6;

    vector<int> arrival = {1, 2, 3, 5, 4, 6};
    vector<int> departure = {4, 5, 6, 7, 8, 9};
    vector<int> preferred = {1, 1, 2, 1, 2, 3};

    vector<vector<Customer>> compartments(K + 1);

    for (int i = 0; i < N; i++) {
        compartments[preferred[i]].push_back({arrival[i], departure[i]});
    }

    int totalServed = 0;

    for (int i = 1; i <= K; i++) {
        auto &cust = compartments[i];
        if (cust.empty()) continue;

        sort(cust.begin(), cust.end(), [](Customer a, Customer b) {
            return a.departure < b.departure;
        });

        int lastEnd = -1;

        for (auto &c : cust) {
            if (c.arrival >= lastEnd) {
                totalServed++;
                lastEnd = c.departure;
            }
        }
    }

    cout << "Maximum number of customers that can dine = " << totalServed;
    return 0;
}
