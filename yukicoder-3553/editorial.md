# No.3553 Good Quartet 解説

出典: https://yukicoder.me/problems/no/3553/editorial

**良い集合** $A = \{a_1, a_2, a_3, a_4\}$ $(a_1 \lt a_2 \lt a_3 \lt a_4)$ に対して $T = a_1 + a_2 + a_3 + a_4$ とする。

$a_1+a_2 \lt a_3+a_4$ より $\dfrac{T}{2} \lt a_3 + a_4$、$a_1+a_3 \lt a_2+a_4$ より $\dfrac{T}{2} \lt a_2 + a_4$ である。すなわち $T$ は $a_3 + a_4, a_2 + a_4$ の倍数ではない。

$1 \le i \lt j \le 4$ を満たす組 $(i, j)$ は6通りであるので、 $(i, j) = (1, 2), (1, 3), (1, 4), (2, 3)$ の時に $T$ は $a_i+a_j$ の倍数である。

$T$ は $a_1+a_4$、$a_2+a_3$ の倍数であるので $a_1+a_4 = a_2+a_3 = \dfrac{T}{2}$ である。

$\dfrac{T}{\frac{T}{a_1+a_2}}+\dfrac{T}{\frac{T}{a_1+a_3}} - \dfrac{T}{2} = (a_1+a_2)+(a_1+a_3)-(a_2+a_3)=2a_1 \gt 0$ より、$\dfrac12 \lt \dfrac{1}{\frac{T}{a_1+a_2}} + \dfrac{1}{\frac{T}{a_1+a_3}}$ である。

$2 \lt \dfrac{T}{a_1+a_3} \lt \dfrac{T}{a_1+a_2}$ であることを用いると $\left(\dfrac{T}{a_1+a_3}, \dfrac{T}{a_1+a_2}\right) = (3, 4), (3, 5)$ である。

それぞれに対して計算すると、$(a_1, a_2, a_3, a_4) = \left(\dfrac{1}{24}T, \dfrac{5}{24}T, \dfrac{7}{24}T, \dfrac{11}{24}T\right), \left(\dfrac{1}{60}T, \dfrac{11}{60}T, \dfrac{19}{60}T, \dfrac{29}{60}T\right)$ が得られる。十分性は明らかである。

以上より、set などを用いて集合を管理し、クエリ毎にこれらの条件を満たす整数の組が存在するかを調べることで $O(N\log{N}+Q\log(N+Q))$ でこの問題を解くことができる。

想定解: 想定解法 (C++23) — https://yukicoder.me/submissions/1208491

想定解: 想定解法 (PyPy3) — https://yukicoder.me/submissions/1208492
