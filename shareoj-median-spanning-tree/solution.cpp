#include <bits/stdc++.h>
#include <atcoder/dsu>
using namespace std;
using namespace atcoder;
using ll = long long;

int main() {
    int n; cin >> n;
    vector<int> u(n+1), v(n+1), w(n+1);
    vector<vector<pair<int, int>>> g(n);
    vector<int> extra;
    dsu uf(n);
    ll sum = 0;
    for (int i = 0; i <= n; i++) {
        cin >> u[i] >> v[i] >> w[i];
        --u[i]; --v[i];
        sum += w[i];
        if (!uf.same(u[i], v[i])) {
            uf.merge(u[i], v[i]);
            g[u[i]].push_back({v[i], i});
            g[v[i]].push_back({u[i], i});
        } else extra.push_back(i);
    }
    vector<int> x(n), t(n+1);
    for (int i = 0; i < 2; i++) {
        int e = extra[i];
        x[u[e]] ^= 1 << i;
        x[v[e]] ^= 1 << i;
        t[e] = 1 << i;
    }
    vector<int> p(n, -1), pe(n, -1), ord = {0};
    for (int i = 0; i < n; i++) {
        int v = ord[i];
        for (auto [j, e] : g[v]) if (j != p[v]) {
            p[j] = v;
            pe[j] = e;
            ord.push_back(j);
        }
    }

    for (int i = n-1; i >= 1; i--) {
        int v = ord[i];
        t[pe[v]] = x[v];
        x[p[v]] ^= x[v];
    }

    vector<vector<int>> a(4);
    for (int i = 0; i <= n; i++) if (t[i]) a[t[i]].push_back(w[i]);
    for (int i = 1; i <= 3; i++) sort(a[i].begin(), a[i].end());

    ll K = 0;
    for (int i = 1; i <= 3; i++) for (int j = i+1; j <= 3; j++) K += (ll)a[i].size() * a[j].size();
    ll k = K / 2 + 1;
    auto f = [&](ll m) {
        ll cnt = 0;
        for (int i = 1; i <= 3; i++) for (int j = i+1; j <= 3; j++) {
            int r = (int)a[j].size() - 1;
            for (auto& x : a[i]) {
                while (r >= 0 && x + a[j][r] > m) r--;
                cnt += r + 1;
            }
        }
        return cnt;
    };

    ll l = 0, r = 2000000000LL;
    while (r - l > 1) {
        ll m = (l + r) / 2;
        if (f(m) >= k) r = m;
        else l = m;
    }
    cout << sum - r << '\n';
}
