#include <bits/stdc++.h>
using namespace std;

#line 2 "math/isqrt.hpp"

#include <cmath>
using namespace std;

// floor(sqrt(n)) を返す (ただし n が負の場合は 0 を返す)
long long isqrt(long long n) {
  if (n <= 0) return 0;
  long long x = sqrt(n);
  while ((x + 1) * (x + 1) <= n) x++;
  while (x * x > n) x--;
  return x;
}

#line 2 "tree/euler-tour.hpp"



#line 2 "graph/graph-template.hpp"

template <typename T>
struct edge {
  int src, to;
  T cost;

  edge(int _to, T _cost) : src(-1), to(_to), cost(_cost) {}
  edge(int _src, int _to, T _cost) : src(_src), to(_to), cost(_cost) {}

  edge &operator=(const int &x) {
    to = x;
    return *this;
  }

  operator int() const { return to; }
};
template <typename T>
using Edges = vector<edge<T>>;
template <typename T>
using WeightedGraph = vector<Edges<T>>;
using UnweightedGraph = vector<vector<int>>;

// Input of (Unweighted) Graph
UnweightedGraph graph(int N, int M = -1, bool is_directed = false,
                      bool is_1origin = true) {
  UnweightedGraph g(N);
  if (M == -1) M = N - 1;
  for (int _ = 0; _ < M; _++) {
    int x, y;
    cin >> x >> y;
    if (is_1origin) x--, y--;
    g[x].push_back(y);
    if (!is_directed) g[y].push_back(x);
  }
  return g;
}

// Input of Weighted Graph
template <typename T>
WeightedGraph<T> wgraph(int N, int M = -1, bool is_directed = false,
                        bool is_1origin = true) {
  WeightedGraph<T> g(N);
  if (M == -1) M = N - 1;
  for (int _ = 0; _ < M; _++) {
    int x, y;
    cin >> x >> y;
    T c;
    cin >> c;
    if (is_1origin) x--, y--;
    g[x].emplace_back(x, y, c);
    if (!is_directed) g[y].emplace_back(y, x, c);
  }
  return g;
}

// Input of Edges
template <typename T>
Edges<T> esgraph([[maybe_unused]] int N, int M, int is_weighted = true,
                 bool is_1origin = true) {
  Edges<T> es;
  for (int _ = 0; _ < M; _++) {
    int x, y;
    cin >> x >> y;
    T c;
    if (is_weighted)
      cin >> c;
    else
      c = 1;
    if (is_1origin) x--, y--;
    es.emplace_back(x, y, c);
  }
  return es;
}

// Input of Adjacency Matrix
template <typename T>
vector<vector<T>> adjgraph(int N, int M, T INF, int is_weighted = true,
                           bool is_directed = false, bool is_1origin = true) {
  vector<vector<T>> d(N, vector<T>(N, INF));
  for (int _ = 0; _ < M; _++) {
    int x, y;
    cin >> x >> y;
    T c;
    if (is_weighted)
      cin >> c;
    else
      c = 1;
    if (is_1origin) x--, y--;
    d[x][y] = c;
    if (!is_directed) d[y][x] = c;
  }
  return d;
}

/**
 * @brief グラフテンプレート
 * @docs docs/graph/graph-template.md
 */
#line 6 "tree/euler-tour.hpp"

template <typename G>
struct EulerTour {
 private:
  struct RMQ {
    int n, s;
    using P = pair<int, int>;
    vector<P> seg;
    P UNIT = P(1 << 30, -1);

    RMQ(int N) : n(N), s(1) {
      while (s < N) s <<= 1;
      seg.assign(2 * s, UNIT);
    }

    void set(int k, P x) { seg[k + s] = x; }

    P operator[](int k) const { return seg[k + s]; }

    void build() {
      for (int k = s - 1; k > 0; k--) {
        seg[k] = min(seg[2 * k], seg[2 * k + 1]);
      }
    }

    P query(int a, int b) const {
      P R = UNIT;
      for (a += s, b += s; a < b; a >>= 1, b >>= 1) {
        if (a & 1) R = min(R, seg[a++]);
        if (b & 1) R = min(R, seg[--b]);
      }
      return R;
    }

    int size() const { return n; }
  };

  vector<int> down, up;
  int id;
  RMQ rmq;

  void init(G &g, int root) {
    dfs(g, root, -1, 0);
    if (id < rmq.size()) rmq.set(id++, {-1, -1});
    for (int i = 0; i < (int)g.size(); i++) {
      if (down[i] == -1) {
        rmq.set(id++, {-1, -1});
        dfs(g, i, -1, 0);
        if (id < rmq.size()) rmq.set(id++, {-1, -1});
      }
    }
    rmq.build();
  }

  void dfs(G &g, int c, int p, int dp) {
    down[c] = id;
    rmq.set(id++, {dp, c});
    for (auto &d : g[c]) {
      if (d == p) continue;
      dfs(g, d, c, dp + 1);
    }
    up[c] = id;
    if (p != -1) rmq.set(id++, {dp - 1, p});
  }

 public:
  // remind : because of additional node,
  // DS on tour should reserve 2 * n nodes.
  EulerTour(G &g, int root = 0)
      : down(g.size(), -1), up(g.size(), -1), id(0), rmq(2 * g.size()) {
    init(g, root);
  }

  pair<int, int> idx(int i) const { return {down[i], up[i]}; }

  int lca(int a, int b) const {
    if (down[a] > down[b]) swap(a, b);
    return rmq.query(down[a], down[b] + 1).second;
  }

  template <typename F>
  void node_query(int a, int b, const F &f) {
    int l = lca(a, b);
    f(down[l], down[a] + 1);
    f(down[l] + 1, down[b] + 1);
  }

  template <typename F>
  void edge_query(int a, int b, const F &f) {
    int l = lca(a, b);
    f(down[l] + 1, down[a] + 1);
    f(down[l] + 1, down[b] + 1);
  }

  template <typename F>
  void subtree_query(int a, const F &f) {
    f(down[a], up[a]);
  }

  int size() const { return int(rmq.size()); }
};

/**
 * @brief オイラーツアー
 * @docs docs/tree/euler-tour.md
 */


using ll = long long;
using pll = pair<ll, ll>;

int main() {
    int n, q; ll r, b; cin >> n >> r >> b >> q;
	
    UnweightedGraph g(n);
    vector<ll> dr(n), db(n);
    for (ll i=0; i<n; i++) {
		ll x = i + 1;
        ll y = (x + isqrt(5 * x * x))/2 - 1;
        ll z = x + y;
        if (y!=i && y<n) {
            g[i].push_back(y);
            g[y].push_back(i);
            dr[y] = dr[i] + 1;
            db[y] = db[i];
        }
        if (z < n) {
            g[i].push_back(z);
            g[z].push_back(i);
            dr[z] = dr[i];
            db[z] = db[i] + 1;
        }
    }
    EulerTour<UnweightedGraph> et(g, 0);
    vector<int> down(n);
    for (int i=0; i<n; i++) down[i] = et.idx(i).first;
    auto d = [&](int x, int y) -> pll {
        int z = et.lca(x, y);
        return { dr[x] + dr[y] - 2*dr[z], db[x] + db[y] - 2*db[z] };
    };
    set<pair<int, int>> white;
    ll cr = 0, cb = 0;

    while (q--) {
        int t; ll x; cin >> t >> x;
        if (t == 1) {
			x--;
            pair<int, int> key{down[x], x};
            auto it = white.lower_bound(key);
            bool is_white = it != white.end() && *it == key;
            if (!is_white) {
                if (!white.empty()) {
                    auto next_it = (it == white.end() ? white.begin() : it);
                    auto prev_it = (it == white.begin() ? prev(white.end()) : prev(it));
                    int s = prev_it->second;
                    int t = next_it->second;
                    auto [svr, svb] = d(s, x);
                    auto [vtr, vtb] = d(x, t);
                    auto [str, stb] = d(s, t);
                    cr += (svr + vtr - str) / 2;
                    cb += (svb + vtb - stb) / 2;
                }
                white.insert(key);
            } else {
                if (2 <= white.size()) {
                    auto next_it = next(it);
                    if (next_it == white.end()) next_it = white.begin();
                    auto prev_it = (it == white.begin() ? prev(white.end()) : prev(it));
                    int s = prev_it->second;
                    int t = next_it->second;
                    auto [svr, svb] = d(s, x);
                    auto [vtr, vtb] = d(x, t);
                    auto [str, stb] = d(s, t);
                    cr -= (svr + vtr - str) / 2;
                    cb -= (svb + vtb - stb) / 2;
                }
                white.erase(it);
            }
        }
		else if (t == 2) r = x;
        else b = x;
        cout << r*cr + b*cb << '\n';
    }
}