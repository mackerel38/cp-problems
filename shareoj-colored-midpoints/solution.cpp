
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> a(n);
    for (auto& i : a) cin >> i;
    string s; cin >> s;
    bitset<50000> t;
    for (int i = 0; i < n; i++) if (s[i] == '1') t.set(i);
    vector<vector<int>> v(2*n+2);
    for (int i = 0; i < n; i++) v[2*a[i]+i%2].push_back(i/2);
    long long ans = 0;
    for (int x = 0; x < 2*n+2; x++) {
        if (v[x].size() < 2) continue;
        bitset<50000> b;
        for (auto& i : v[x]) b.set(i);
        for (auto& i : v[x]) {
            b.reset(i);
            ans += (b & (t >> (i+x%2))).count();
        }
    }
    cout << ans << '\n';
}
