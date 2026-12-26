# No.3608 Golden Steiner Tree 解説

出典: https://yukicoder.me/problems/no/3608/editorial

次の定理を示す：

> $i = A_i = 1$ のときの赤い辺を無視すればこのグラフは木である。

証明：

> $A_i = \left\lfloor i\varphi \right\rfloor, B_i = \left\lfloor i\varphi^2 \right\rfloor$ とする。
> 
> 正整数 $M$ に対して $A_i \le M$ を満たす $i$ の個数を考える。
> 
> $i \lt \dfrac{M+1}{\varphi}$ なので、これを満たす $i$ の個数は $\left\lfloor \dfrac{M+1}{\varphi} \right\rfloor$ である。
> 
> 同様にして、$B_i \le M$ を満たす $i$ の個数は $\left\lfloor \dfrac{M+1}{\varphi^2} \right\rfloor$ である。
> 
> 重複を含めると、このグラフの辺の個数 $C_M$ は $C_M = \left\lfloor \dfrac{M+1}{\varphi} \right\rfloor + \left\lfloor \dfrac{M+1}{\varphi^2} \right\rfloor$
> 
> $\varphi^2 = \varphi + 1$ より、$\dfrac{M+1}{\varphi} + \dfrac{M+1}{\varphi^2} = M + 1$ であるので、$C_M = M$ となる。
>
> $C_M = M$ はすべての正整数 $M$ に対して成り立つので、$C_{M+1} - C_M = 1$ となる。
>
> すなわち $A_i = M, B_i = M$ を満たす正整数 $i$ がちょうど $1$ つであるので、数列 $A, B$ には $1, 2, \dots, M$ が $1$ つずつ含まれている。
> 
> よって、定理が示された。

以下、$i = A_i = 1$ のときの赤い辺を無視して考える。

定理より、このグラフは木なので、白い頂点をすべて連結にするために残す辺は一意に定まり、そのような辺は白い頂点どうしを結ぶパスの和集合である。また、残す辺は木をなす。

この部分木に含まれる赤色、青色の辺の個数をそれぞれ $C_R, C_B$ とすると求める答えは $RC_R + BC_B$ である。

頂点 $1$ を根としてオイラーツアーを行い、頂点 $v$ に入った時刻、出た時刻をそれぞれ $\mathrm{down}[v], \mathrm{up}[v]$ とする。

白い頂点の個数を $k$ とする。白い頂点を $\mathrm{down}$ の昇順に並べたものを $v_1, v_2, \dots, v_k$ とし、$v_{k+1} = v_1$ とする。

頂点 $u, v$ 間のパスに含まれる赤色の辺、青色の辺の個数をそれぞれ $d_R(u, v), d_B(u, v)$ とすると

$C_R = \dfrac{1}{2}\displaystyle\sum_{i=1}^k{d_R(v_i, v_{i+1})}, C_B = \dfrac{1}{2}\displaystyle\sum_{i=1}^k{d_B(v_i, v_{i+1})}$ が成り立つ。

黒色の頂点 $v$ を白色にするときを考える。頂点を $\mathrm{down}$ の昇順に並べたとき、 $v$ の直前、直後の頂点をそれぞれ $s, t$ とすると

クエリを処理する前では $s \to t$ のパスだったものが、クエリを処理した後では $s \to v \to t$ になる。

したがって、赤色と青色両方について $C += \dfrac{1}{2}(d(s, x) + d(x, t) - d(s, t))$ と更新すればよい。白色の頂点を黒色にするときはこの逆を行えばよい。

また、 $d_R, d_B$ の値は最小共通祖先を用いて木上のパスの長さを求める方法と同様にして求められる。

よって、グラフの構築に $O(N)$ 、クエリあたり $O(\log{N})$ 、全体で $O(N+Q\log{N})$ でこの問題を解くことができる。

想定解: 想定解法 (C++23) — https://yukicoder.me/submissions/1208496

想定解: 想定解法 (PyPy3) — https://yukicoder.me/submissions/1208498
