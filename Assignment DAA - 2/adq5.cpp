#include <bits/stdc++.h>
using namespace std;

int main() {
    int N = 6;
    vector<int> st = {1, 2, 4, 6, 5, 8};
    vector<int> en = {3, 5, 6, 7, 9, 10};

    vector<pair<int,int>> courses;
    for (int i = 0; i < N; i++)
        courses.push_back({en[i], st[i]});

    sort(courses.begin(), courses.end());

    int Q = 3;
    vector<int> plan_st = {1, 2, 4};
    vector<int> plan_en = {6, 7, 10};

    for (int q = 0; q < Q; q++) {
        int ps = plan_st[q];
        int pe = plan_en[q];

        int count = 0;
        int lastEnd = -1;

        for (auto &c : courses) {
            int courseEnd = c.first;
            int courseStart = c.second;

            if (courseStart >= ps && courseEnd <= pe) {
                if (courseStart >= lastEnd) {
                    count++;
                    lastEnd = courseEnd;
                }
            }
        }

        cout << "Maximum courses for plan " << q + 1 << " = " << count << endl;
    }

    return 0;
}
