#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ll x; cin >> x;
    string a;
    while (x) {
        a += '0' + x%3;
        x /= 3;
    }
    int n = a.size(), m = n/2;

    unordered_map<string, ll> mp;
    for (int mask=0; mask<(1<<m); mask++) {
        string s, t;
        for (int i=0; i<m; i++) {
            if (mask>>i&1) s += a[i];
            else t += a[i];
        }
        if (s.size()>=t.size() && s.substr(0, t.size())==t)
            mp["S"+s.substr(t.size())]++;
        else if (t.size()>=s.size() && t.substr(0, s.size())==s)
            mp["T"+t.substr(s.size())]++;
    }

    ll ans = 0;
    for (int mask=0; mask<(1<<(n-m)); mask++) {
        string s, t;
        for (int i=m; i<n; i++) {
            if (mask>>(i-m)&1) s += a[i];
            else t += a[i];
        }
        if (t.size()>=s.size() && t.substr(t.size()-s.size())==s)
            ans += mp["S"+t.substr(0, t.size()-s.size())];
        else if (s.size()>=t.size() && s.substr(s.size()-t.size())==t)
            ans += mp["T"+s.substr(0, s.size()-t.size())];
    }
    cout << ans << '\n';
}