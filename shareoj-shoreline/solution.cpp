
#include <bits/stdc++.h>
using namespace std;

int main() {
    int h, w; cin >> h >> w;
    vector<string> s(h);
    for (auto& i : s) cin >> i;

    int ans = 0;
    for (int i = 0; i < h; i++) for (int j = 0; j < w; j++) if (s[i][j] == '#') {
        ans += 4;
        if (i && s[i-1][j] == '#') ans -= 2;
        if (j && s[i][j-1] == '#') ans -= 2;
    }
    cout << ans << '\n';
}
