#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int n; cin >> n;
	
    map<ll, ll> s;
    ll ans = 0;
    auto add = [&](ll l, ll r) {
        auto it = s.upper_bound(r+1);
        while (it != s.begin() && l-1 <= prev(it)->second) {
            it--;
            l = min(l, it->first), r = max(r, it->second);
            it = s.erase(it);
        }
        s[l] = r;
    };
    for (int i = 0; i < n; i++) {
        ll x; cin >> x;
        auto it = s.upper_bound(x);
        if (it == s.begin() || prev(it)->second < x) { add(x, x); continue; }
        auto [l, r] = *prev(it);
        ans += (x-l+1) * (r-x+1);
        add(l-1, r+1);
        auto it2 = prev(s.upper_bound(l+r-x));
        s[l+r-x+1] = it2->second;
        it2->second = l+r-x-1;
    }
	
    cout << ans << endl;
}