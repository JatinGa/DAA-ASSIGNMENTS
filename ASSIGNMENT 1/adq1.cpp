#include <bits/stdc++.h>
using namespace std;

bool canDivide(vector<int>& A, int M, int maxOR) {
    int segments = 1;
    int currOR = 0;

    for (int x : A) {
        if ((currOR | x) <= maxOR) {
            currOR |= x;
        } else {
            segments++;
            currOR = x;
        }
    }
    return segments <= M;
}

int main() {
    int N = 5, M = 3;
    vector<int> A = {1, 2, 3, 4, 5};

    int low = 0, high = 0;
    for (int x : A) {
        low = max(low, x);
        high |= x;
    }

    int answer = high;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (canDivide(A, M, mid)) {
            answer = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    cout << answer;
    return 0;
}
