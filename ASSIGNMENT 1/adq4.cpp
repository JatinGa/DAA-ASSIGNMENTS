#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<long long> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];

    vector<int> L(n), R(n);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && A[st.top()] <= A[i]) st.pop();
        L[i] = st.empty() ? i : i - st.top() - 1;
        st.push(i);
    }

    while (!st.empty()) st.pop();

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && A[st.top()] <= A[i]) st.pop();
        R[i] = st.empty() ? n - i - 1 : st.top() - i - 1;
        st.push(i);
    }

    long long specialty = 0;
    for (int i = 0; i < n; i++) {
        if (L[i] + R[i] >= k)
            specialty += A[i];
    }

    cout << specialty;
    return 0;
}
