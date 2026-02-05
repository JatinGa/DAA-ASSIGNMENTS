#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        long long N, W, H;
        cin >> N >> H >> W;

        long long low = max(W, H), high = max(W, H) * N;
        long long ans = high;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            long long cols = mid / W;
            long long rows = mid / H;

            if (cols > 0 && rows > 0 && cols * rows >= N) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        cout << ans << endl;
    }

    return 0;
}
