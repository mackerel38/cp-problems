#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M, S;
    cin >> N >> M >> S;

    vector<vector<int>> g(N + 1);
    for (int i = 0; i < M; ++i) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    vector<int> par(N + 1, -1), sz(N + 1, 1);
    vector<int> idx(N + 1), heavy(N + 1, -1);
    vector<int> st;

    par[S] = 0;
    st.push_back(S);

    // Iterative DFS and subtree size calculation
    while (!st.empty()) {
        int v = st.back();

        if (idx[v] == (int)g[v].size()) {
            st.pop_back();

            if (par[v] != 0) {
                int p = par[v];
                sz[p] += sz[v];
                if (sz[v] > N / 2) heavy[p] = v;
            }
            continue;
        }

        int u = g[v][idx[v]++];
        if (par[u] != -1) continue;

        par[u] = v;
        st.push_back(u);
    }

    vector<int> ans;
    for (int v = S; v != -1; v = heavy[v]) {
        ans.push_back(v);
    }

    cout << "Yes\n";
    cout << ans.size() << '\n';
    for (int i = 0; i < (int)ans.size(); ++i) {
        cout << ans[i] << (i + 1 == (int)ans.size() ? '\n' : ' ');
    }

    return 0;
}
