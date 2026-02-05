#include <bits/stdc++.h>
using namespace std;

int main() {
    int N = 7;
    vector<int> A = {1, 5, 6, 2, 8, 10, 12};

    sort(A.begin(), A.end());

    int left = 0, ans = 0;

    for (int right = 0; right < N; right++) {
        while (A[right] - A[left] > 10) {
            left++;
        }
        ans = max(ans, right - left + 1);
    }

    cout << ans;
    return 0;
}
