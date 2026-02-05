#include <bits/stdc++.h>
using namespace std;

bool isPowerOfTwo(int n) {
    return n > 0 && (n & (n - 1)) == 0;
}

int main() {
    string s = "fooland";
    int k = 2;

    int n = s.length();

    if (isPowerOfTwo(n))
        k = k / 2;
    else
        k = 2 * k;

    if (k >= n) {
        cout << "";
        return 0;
    }

    stack<char> st;

    for (char c : s) {
        while (!st.empty() && k > 0 && st.top() > c) {
            st.pop();
            k--;
        }
        st.push(c);
    }

    while (k > 0 && !st.empty()) {
        st.pop();
        k--;
    }

    string result;
    while (!st.empty()) {
        result.push_back(st.top());
        st.pop();
    }

    reverse(result.begin(), result.end());
    cout << result;

    return 0;
}
