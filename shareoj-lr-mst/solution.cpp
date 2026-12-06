#include <bits/stdc++.h>
using namespace std;

#include <atcoder/dsu>
using namespace atcoder;

using ll = long long;

int main() {
    int n; cin >> n;
    vector<ll> l(n), r(n);
    for (auto& i : l) cin >> i;
    for (auto& i : r) cin >> i;

    vector<int> p(n), q(n);
    for (int i=1; i<n; i++) p[i] = l[p[i-1]] <= l[i] ? p[i-1] : i;
    q[n-1] = n-1;
    for (int i=n-2; 0<=i; i--) q[i] = r[i] <= r[q[i+1]] ? i : q[i+1];

    vector<tuple<ll, int, int>> e;
    for (int i=0; i<n-1; i++) {
        int x = p[i], y = q[i+1];
        e.push_back({l[x]+r[i+1], x, i+1});
        e.push_back({l[i]+r[y], i, y});
        e.push_back({l[x]+r[y], x, y});
    }
    sort(e.begin(), e.end());

    dsu uf(n);
    ll ans = 0;
    for (auto& [w, i, j] : e) if (!uf.same(i, j)) {
        uf.merge(i, j);
        ans += w;
    }
    cout << ans << '\n';
}