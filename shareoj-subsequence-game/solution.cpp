#include <bits/stdc++.h>
using namespace std;

int main() {
    string a; cin >> a;
    int n = a.size();
    vector<array<int, 26>> nxt(n + 1);
    nxt[n].fill(-1);
    for(int i=n-1; i>=0; i--) {
        nxt[i] = nxt[i + 1];
        nxt[i][a[i] - 'a'] = i + 1;
    }
    vector<int> dp(n + 1, 0);
    for(int i=n-1; i>=0; i--) {
        for(int j=0; j<26; j++) {
            int q = nxt[i][j];
            if(q != -1 && !dp[q]) dp[i] = 1;
        }
    }
    cout << (dp[0] ? "Alice" : "Bob") << '\n';
}
