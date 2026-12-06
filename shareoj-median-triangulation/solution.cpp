
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> a(n);
    for (auto& i : a) cin >> i;
    vector<int> p(n), l(n), r(n);
    iota(p.begin(), p.end(), 0);
    sort(p.begin(), p.end(), [&](int i, int j) {
        return a[i] < a[j];
    });
    for (int i = 0; i < n; i++) {
        l[i] = (i+n-1)%n;
        r[i] = (i+1)%n;
    }
    vector<int> ans;
    for (int k = 0; k < n-2; k++) {
        int i = p[k];
        ans.push_back(min(a[l[i]], a[r[i]]));
        r[l[i]] = r[i];
        l[r[i]] = l[i];
    }
    sort(ans.begin(), ans.end());
    for (auto& i : ans) cout << i << ' ';
    cout << '\n';
}
