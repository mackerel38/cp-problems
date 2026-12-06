
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll f(ll x) {
    ll y = 5*x*x;
    ll s = sqrtl((long double)y);
    while (s*s > y) s--;
    while ((s+1)*(s+1) <= y) s++;
    return (s-x)/2;
}

string get(ll x) {
    string s;
    while (x > 1) {
        ll a = f(x), b = f(x+1);
        if (a != b) {
            s += '0';
            x = b;
        } else {
            s += '1';
            x -= b;
        }
    }
    reverse(s.begin(), s.end());
    return s;
}

array<ll, 2> dist(const string& a, const string& b) {
    int i = 0;
    while (i < (int)a.size() && i < (int)b.size() && a[i] == b[i]) i++;
    array<ll, 2> re = {0, 0};
    for (int j = i; j < (int)a.size(); j++) re[a[j]-'0']++;
    for (int j = i; j < (int)b.size(); j++) re[b[j]-'0']++;
    return re;
}

int main() {
    ll n, r, b; cin >> n >> r >> b;
    int q; cin >> q;

    set<string> st;
    array<ll, 2> cnt = {0, 0};

    auto upd = [&](const string& l, const string& x, const string& r, int sign) {
        auto a = dist(l, x), b = dist(x, r), c = dist(l, r);
        for (int i = 0; i < 2; i++) cnt[i] += sign*(a[i]+b[i]-c[i])/2;
    };

    while (q--) {
        int t; ll x; cin >> t >> x;

        if (t == 1) {
            string s = get(x);
            auto it = st.lower_bound(s);

            if (it != st.end() && *it == s) {
                if (st.size() > 1) {
                    auto l = it==st.begin() ? prev(st.end()) : prev(it);
                    auto r = next(it);
                    if (r == st.end()) r = st.begin();
                    upd(*l, s, *r, -1);
                }
                st.erase(it);
            } else {
                if (!st.empty()) {
                    auto r = it==st.end() ? st.begin() : it;
                    auto l = r==st.begin() ? prev(st.end()) : prev(r);
                    upd(*l, s, *r, 1);
                }
                st.insert(it, s);
            }
        } else if (t == 2) {
            r = x;
        } else {
            b = x;
        }

        cout << r*cnt[0]+b*cnt[1] << '\n';
    }
}
