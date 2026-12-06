#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> a(n);
    for (auto& i : a) cin >> i;
    sort(a.begin(), a.end());

    int c = 0, d = 0;
    for (int i = 1; i < n; i++) {
        if ((a[i]-a[i-1])%2 == 0) c++;
        if (a[i] == a[i-1]) d++;
    }
    cout << (c <= 2 && d <= 1 ? "Yes" : "No") << '\n';
}
