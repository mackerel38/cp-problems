
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    int n, k; cin >> n >> k;
    ll ans = 0;
    for (int i = 0; i < n; i++) {
        int a; cin >> a;
        ans += (a-1)/k;
    }
    cout << ans << '\n';
}
