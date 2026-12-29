# Jump Game

- Platform: ShareOJ
- URL: https://www.share-oj.net/problems/6mIzBRMwkUIPTFqDzdu9ym

---

## 解説

Alice が最初の自分の番に操作を行えると仮定する。

このとき、Alice は選ぶことのできる $y$ のうち、最も大きいものを選ぶとし、Bob が $y$ を $z$ に変更できると仮定する。

このとき、

$$
1<y<z\le N
$$

かつ

$$
2A_z\le A_y\le 2A_y\le A_1
$$

が成り立つ。

したがって、Alice は最初の自分の番で $z$ を選ぶこともできたことになるので矛盾する。

よって、Alice は最初の自分の番で Bob が操作を行えない状態にすることができる。

以上より、$2\le i\le N$ かつ $2A_i\le A_1$ を満たす整数 $i$ が存在するか判定することで、 $O(N)$ でこの問題を解くことができる。
