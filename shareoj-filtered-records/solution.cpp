#include <bits/stdc++.h>
#include <atcoder/segtree>
using namespace std;
using namespace atcoder;


int op(int a, int b) { return min(a, b); }
int e() { return 1e9; }

int main() {
    int n, q; cin >> n >> q;
    vector<int> a(n), w(n);
    for (auto& i : a) cin >> i;
    for (auto& i : w) cin >> i;
    segtree<int, op, e> seg(vector<int>(n, n+1));
    vector<int> d(n+2);
    for (int i = 0; i < n; i++) {
        int t = seg.prod(a[i]-1, n);
        if (w[i] < t) {
            d[w[i]]++;
            d[t]--;
        }
        seg.set(a[i]-1, min(seg.get(a[i]-1), w[i]));
    }
    for (int i = 1; i <= n; i++) d[i] += d[i-1];
    while (q--) {
        int x; cin >> x;
        cout << d[x] << '\n';
    }
}
