#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> a(n); for (auto& i : a) cin >> i;

    vector<int> p(n+1);
    for (int i = 0; i < n; i++) p[i+1] = p[i] ^ a[i];
    vector<pair<int, int>> pos(n+1);
    for (int i = 0; i <= n; i++) pos[i] = {p[i], i};
    sort(pos.begin(), pos.end());
    long long ans = 0;
    vector<pair<int, int>> cur;
    for (int i = 0; i < n; i++) {
        vector<pair<int, int>> nxt = {{a[i], i}};
        for (auto [v, l] : cur) {
            v |= a[i];
            if (nxt.back().first == v) nxt.back().second = l;
            else nxt.push_back({v, l});
        }
        int r = i;
        for (auto [v, l] : nxt) {
            int x = p[i+1] ^ v;
            ans += lower_bound(pos.begin(), pos.end(), pair{x, r+1}) - lower_bound(pos.begin(), pos.end(), pair{x, l});
            r = l-1;
        }
        cur = move(nxt);
    }
    cout << ans << '\n';
}
