#include <bits/stdc++.h>
using namespace std;

int main() {
    int N = 3;
    vector<int> value = {100, 60, 120};
    vector<int> weight = {20, 10, 40};
    int W = 50;

    vector<pair<double, pair<int,int>>> items;

    for (int i = 0; i < N; i++) {
        double ratio = (double)value[i] / weight[i];
        items.push_back({ratio, {value[i], weight[i]}});
    }

    sort(items.begin(), items.end(), greater<>());

    double maxValue = 0.0;
    int capacity = W;

    for (int i = 0; i < N && capacity > 0; i++) {
        int wt = items[i].second.second;
        int val = items[i].second.first;

        if (wt <= capacity) {
            capacity -= wt;
            maxValue += val;
        } else {
            maxValue += val * ((double)capacity / wt);
            capacity = 0;
        }
    }

    cout << "Maximum value = " << maxValue;
    return 0;
}
