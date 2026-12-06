
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ll k, m; cin >> k >> m;

    ll x = m, c = m;
    for (ll p = 2; p*p <= x; p++) if (x%p == 0) {
        c = c/p*(p-2);
        while (x%p == 0) x /= p;
    }
    if (x > 1) c = c/x*(x-2);
    cout << k*(m-c) << '\n';
}
