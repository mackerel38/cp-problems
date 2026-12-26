# No.3718 XOR Escape 解説

出典: https://yukicoder.me/problems/no/3718/editorial

非負整数 $x$ に対して、$f(x)$ を

$$
f(x) = \{x, x \oplus A, x \oplus B, x \oplus C\}
$$

と定義すると、

$$
x \oplus y \in \{0, A, B, C\} \implies f(x) = f(y)
$$

が成り立つ。また、$f(x)=f(y)$ ならば $x\in f(y)$ なので、

$$
x \oplus y \in \{0,A,B,C\}
$$

である。したがって、

$$
f(x)=f(y) \iff x\oplus y\in\{0,A,B,C\}
$$

が成り立つ。

特に $x\ne y$ のとき、$x$ から $y$ に操作できないことと $f(x)=f(y)$ であることは同値である。

ここで、$N,N-1,\ldots,0$ の順に $f(x)$ を考える。

$f(x)$ の値が変わらない範囲では、高々 $1$ 個まで操作することができる。一方、$f(x)$ の値が変わるたびにその直後の整数を選べば、隣り合って選ばれた整数の $f$ の値は異なるため、常に操作できる。

よって答えは、$1\le i\le N$ のうち

$$
f(i)\ne f(i-1)
$$

となる $i$ の個数である。

これは、

$$
i\oplus(i-1)\notin\{A,B,C\}
$$

となる $i$ の個数に等しい。

$i=2^k m$（$m$ は奇数）とすると、

$$
i\oplus(i-1)=2^{k+1}-1
$$

である。

したがって、$A,B,C$ のそれぞれについて、$2^k-1$ の形である場合だけ考えればよい。またその個数は

$$
\left\lfloor\frac{N}{2^{k-1}}\right\rfloor-\left\lfloor\frac{N}{2^k}\right\rfloor
$$

である。

以上より、これを $A,B,C$ のそれぞれについて計算し、 $N$ から引くことで $O(1)$ でこの問題を解くことができる。

想定解: 想定解法 (C++23) — https://yukicoder.me/submissions/1208502

想定解: 想定解法 (PyPy3) — https://yukicoder.me/submissions/1208503
