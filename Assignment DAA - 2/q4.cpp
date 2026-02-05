#include <bits/stdc++.h>
using namespace std;

struct Job {
    char id;
    int deadline;
    int profit;
};

bool cmp(Job a, Job b) {
    return a.profit > b.profit;
}

int main() {
    int N = 5;
    vector<Job> jobs = {
        {'J', 2, 100},
        {'K', 1, 19},
        {'L', 2, 27},
        {'M', 1, 25},
        {'N', 3, 15}
    };

    sort(jobs.begin(), jobs.end(), cmp);

    int maxDeadline = 0;
    for (auto &j : jobs)
        maxDeadline = max(maxDeadline, j.deadline);

    vector<int> slot(maxDeadline + 1, -1);

    int totalProfit = 0;
    int count = 0;

    for (int i = 0; i < N; i++) {
        for (int j = jobs[i].deadline; j > 0; j--) {
            if (slot[j] == -1) {
                slot[j] = i;
                totalProfit += jobs[i].profit;
                count++;
                break;
            }
        }
    }

    cout << "Selected Jobs: ";
    for (int i = 1; i <= maxDeadline; i++) {
        if (slot[i] != -1)
            cout << jobs[slot[i]].id << " ";
    }
    cout << endl;

    cout << "Maximum Profit = " << totalProfit;
    return 0;
}
