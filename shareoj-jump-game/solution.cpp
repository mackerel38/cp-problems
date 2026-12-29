#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n; cin >> n;
    vector<ll> a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    ll mn = (ll)4e18;
    bool ans = false;
    for(int i=n-1; i>=0; i--) {
        bool cur = mn <= a[i] / 2;
        if(i == 0) ans = cur;
        if(!cur) mn = min(mn, a[i]);
    }
    cout << (ans ? "Alice" : "Bob") << '\n';
}
