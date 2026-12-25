# Subsequence Game

- Platform: ShareOJ
- URL: https://www.share-oj.net/problems/4BpBv4pBM8kz3JusIU0e3M

---

## 解説

$|S| = N$ とする。

$dp[i]$ を、$S$ の先頭 $i$ 文字目まで選ぶか決めたとき手番のプレイヤーが勝つならば $1$、そうでないとき $0$ とする。求めるものは $dp[0]$ である。

$dp[N] = 0$ である。

$i \lt N$ のとき、$S$ に現れる各英小文字 $c$ について、$S$ の $i$ 文字目より後ろにある $c$ の最初の出現位置を $j$ とする。$dp[j] = 0$ であるような $c$ が存在するとき、$dp[i] = 1$ である。そのような $c$ が存在しないとき、$dp[i] = 0$ である。

よって、 $i$ の降順に $dp[i]$ を求めれば良い。

以上より、文字種を $\sigma$ として $O(\sigma |S|)$ で解くことができる。
