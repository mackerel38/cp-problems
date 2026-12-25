#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int n = s.size();
    vector<int> dp(n + 1, 0);
    vector<int> nxt(26, n);
    for (int i = n - 1; i >= 0; i--) {
        nxt[s[i] - 'a'] = i;
        for (int j = 0; j < 26; j++) {
            if (nxt[j] < n && dp[nxt[j] + 1] == 0) dp[i] = 1;
        }
    }
    cout << (dp[0] ? "Alice" : "Bob") << '\n';
}
