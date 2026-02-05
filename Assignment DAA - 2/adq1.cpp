#include <bits/stdc++.h>
using namespace std;

int main() {
    int N = 6;
    vector<int> start = {1, 3, 0, 5, 8, 5};
    vector<int> finish = {2, 4, 6, 7, 9, 9};

    vector<pair<int,int>> activities;

    for (int i = 0; i < N; i++) {
        activities.push_back({finish[i], start[i]});
    }

    sort(activities.begin(), activities.end());

    int count = 1;
    int lastFinish = activities[0].first;

    vector<pair<int,int>> selected;
    selected.push_back({activities[0].second, activities[0].first});

    for (int i = 1; i < N; i++) {
        if (activities[i].second >= lastFinish) {
            count++;
            lastFinish = activities[i].first;
            selected.push_back({activities[i].second, activities[i].first});
        }
    }

    cout << "Maximum number of activities = " << count << endl;
    cout << "Selected activities: ";
    for (auto &a : selected) {
        cout << "(" << a.first << ", " << a.second << ") ";
    }

    return 0;
}
