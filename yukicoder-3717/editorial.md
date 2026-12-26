# No.3717 GCD LCM GCD 解説

出典: https://yukicoder.me/problems/no/3717/editorial

すべての順列 $P$ に対する $B(P)$ の最大公約数を $X$ とする。

素数 $p$ と正整数 $n$ に対し、$v_p(n)$ を、$p^e \mid n$ を満たす最大の非負整数 $e$ とする。このとき、

$$
v_p(X) = \min_{P}{\max_{1\le j\le N-K+1}{\min_{0\le t \lt K}{v_p(A_{P_{j+t}}}})}
$$

である。

整数 $q$ に対し、$v_p(A_i) \le q$ を満たす $i$ の個数を $L$ とすると、この式の値を $q$ 以下にできる順列が存在することは、長さ $K$ のどの連続部分にも $v_p(A_i) \le q$ となる項が少なくとも $1$ 個含まれるように並べられることと同値である。

$v_p(A_i) \le q$ となる $L$ 個の要素を並べたときその前後または間は $L+1$ 個あり、残りの項を高々 $K-1$ 個置けるため、そのような順列が存在するための必要十分条件は

$$
N-L \le (L+1)(K-1)
$$

である。すなわち

$$
L \ge \left\lfloor\dfrac{N}{K}\right\rfloor
$$

である。

したがって、 $v_p(X)$ は $v_p(A_1),v_p(A_2),\ldots,v_p(A_N)$ の小さい方から $\left\lfloor\dfrac{N}{K}\right\rfloor$ 番目の値である。

$A_i$ を素因数分解する。素数 $p$ で割り切れる $A_i$ の個数を $C_p$ とすると、$v_p(A_i) = 0$ となる項は $N-C_p$ 個存在する。

$N-C_p \ge \left\lfloor\dfrac{N}{K}\right\rfloor$ ならば $v_p(X) = 0$ である。そうでなければ、正の値 $v_p(A_i)$ を昇順に並べたときの $\left\lfloor\dfrac{N}{K}\right\rfloor-(N-C_p)$ 番目の値が $v_p(X)$ となる。

各素数 $p$ についての $p^{v_p(X)}$ の積を $998244353$ で割った余りが答えである。

$M = \max_{i}{A_i}$ とする。$M$ 以下の最小素因数にエラトステネスの篩を用いることで、全体で $O(M\log\log{M}+N\log{M}\log{N})$ でこの問題を解くことができる。

想定解: 想定解法 (C++23) — https://yukicoder.me/submissions/1208500

想定解: 想定解法 (PyPy3) — https://yukicoder.me/submissions/1208501
