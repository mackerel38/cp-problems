#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    int n; cin >> n;
    vector<int> a(n);
    for (auto& i : a) cin >> i;

    int b = max(1, (int)sqrt(n/log(n)));
    ll ans = 0;
    vector<int> e(2*n);

    for (int k=1; k<=b; k++) {
        for (int i=0; i<n; i++) {
            e[2*i] = 2*(k*i-a[i]);
            e[2*i+1] = 2*(k*i+a[i])+1;
        }
        sort(e.begin(), e.end());

        int cnt = 0;
        for (auto& i : e) {
            if (i&1) cnt--;
            else {
                ans += cnt;
                cnt++;
            }
        }
    }

    for (int d=1; d<=min(n-1, 2*n/(b+1)); d++) {
        for (int i=0; i+d<n; i++) {
            int x = (a[i]+a[i+d])/d;
            if (b<x) ans += x-b;
        }
    }

    cout << ans << '\n';
}