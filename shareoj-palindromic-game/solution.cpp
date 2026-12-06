#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int n; cin >> n;
    vector<ll> a(n); for (auto& i : a) cin >> i;

    if (n%2) {
        set<ll> s; for (int i = 0; i < n/2; i++) s.insert(a[i]);
        for (auto& i : s) if (s.count(2*a[n/2]-i)) {
            cout << "Alice" << '\n';
            return 0;
        }
    }
    cout << "Bob" << '\n';
}
