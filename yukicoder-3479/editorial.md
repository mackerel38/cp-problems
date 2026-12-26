# No.3479 Regions by Random Points 解説

出典: https://yukicoder.me/problems/no/3479/editorial

$N = 1, 2$ のとき、正方形は領域に分割されないので、求める答えは $1$ である。

$N = 3$ のとき、$3$ 点は確率 $1$ で三角形をなし、正方形はその三角形の内外に分割されるので、求める答えは $2$ である。

以下、$4 \le N$ とする。

平面グラフを考えると、求める答えはオイラーの定理より $E - V + 2$ と等しい。ここで $E$ は線分が交点で分割された後の本数、$V$ は元の点 $N$ 個と、線分の交点の数である。また、交点 $1$ つにつき交差する $2$ 本の線分がそれぞれ $1$ 本ずつ増えるので、交点数を $X$ とすると $V = N + X$、$E = \dbinom{N}{2} + 2X$ が成り立つ。

$X$ の期待値を求める。正方形の異なる $4$ 点を独立かつ一様ランダムに選んだとき、その $4$ 点が凸四角形をなすことと、その四角形の対角線が交わることは同値である。

以下の定理を示す：

> 正方形の異なる $4$ 点を独立かつ一様ランダム選んだとき、それらが凸四角形をなさない確率は $\dfrac{25}{36}$ である。

証明：

> 面積が $1$ である正方形の内部でランダムに選んだ $3$ 点がなす三角形の面積を $S$ とする。
>
> $4$ 点のうちから $1$ 点を選び、他の $3$ 点がなす三角形の内部にある確率を考えると、 $P = 1 - 4 \cdot \mathbb{E}[S]$ となる。
>
> $\mathbb{E}[S]$ を求める。
>
> 点 $P_1 = (x_1, y_1), P_2 = (x_2, y_2), P_3 = (x_3, y_3)$ がなす三角形の面積 $S$ は、
>
> $$
S = \dfrac{1}{2}\left|\det{\begin{pmatrix}x_2-x_1 & x_3-x_1 \\ y_2-y_1 & y_3-y_1\end{pmatrix}}\right|
$$
>
> $x_1 < x_2 < x_3$ とする。
>
> $$
\begin{aligned}
\dfrac{1}{2}\left|\det{\begin{pmatrix}x_2-x_1 & x_3-x_1 \\ y_2-y_1 & y_3-y_1\end{pmatrix}}\right|
&= \dfrac{1}{2} \left| (x_2-x_1)y_3 - (x_2-x_1)y_1 - (x_3-x_1)y_2 + (x_3-x_1)y_1 \right| \\
&= \dfrac{x_3-x_1}{2} \left| y_2 - \dfrac{x_2-x_1}{x_3-x_1}y_3 - \dfrac{x_3-x_2}{x_3-x_1}y_1 \right| \\

\mathbb{E}\left[\left| y_2 - \dfrac{x_2-x_1}{x_3-x_1}y_3 - \dfrac{x_3-x_2}{x_3-x_1}y_1 \right|\right]
&= \mathbb{E}\Biggl[\int_{\frac{x_2-x_1}{x_3-x_1}y_3 + \frac{x_3-x_2}{x_3-x_1}y_1}^1\left(y_2-\dfrac{x_2-x_1}{x_3-x_1}y_3 - \dfrac{x_3-x_2}{x_3-x_1}y_1\right)\,\mathrm{d}y_2 - \int_0^{\frac{x_2-x_1}{x_3-x_1}y_3 + \frac{x_3-x_2}{x_3-x_1}y_1}\left(y_2-\dfrac{x_2-x_1}{x_3-x_1}y_3 - \dfrac{x_3-x_2}{x_3-x_1}y_1\right)\,\mathrm{d}y_2\Biggr] \\
&= \mathbb{E}\left[\left(\dfrac{x_2-x_1}{x_3-x_1}y_3 + \dfrac{x_3-x_2}{x_3-x_1}y_1\right)^2\right]-\mathbb{E}\left[\dfrac{x_2-x_1}{x_3-x_1}y_3 + \dfrac{x_3-x_2}{x_3-x_1}y_1\right]+\dfrac{1}{12} \\

\mathbb{E}\left[\dfrac{x_2-x_1}{x_3-x_1}y_3 + \dfrac{x_3-x_2}{x_3-x_1}y_1\right]
&= \int_0^1\int_{x_1}^1\int_{x_2}^1\int_0^1\int_0^1\left(\dfrac{x_2-x_1}{x_3-x_1}y_3 + \dfrac{x_3-x_2}{x_3-x_1}y_1\right)\,\mathrm{d}y_3\,\mathrm{d}y_1\,\mathrm{d}x_3\,\mathrm{d}x_2\,\mathrm{d}x_1 \\
&= \int_0^1\int_{x_1}^1\int_{x_2}^1\left(\dfrac{x_2-x_1}{x_3-x_1}\int_0^1y_3\,\mathrm{d}y_3 +\dfrac{x_3-x_2}{x_3-x_1}\int_0^1y_1\,\mathrm{d}y_1\right)\,\mathrm{d}x_3\,\mathrm{d}x_2\,\mathrm{d}x_1 \\
&= \int_0^1\int_{x_1}^1\int_{x_2}^1\dfrac{1}{2}\,\mathrm{d}x_3\,\mathrm{d}x_2\,\mathrm{d}x_1 \\
&= \dfrac{1}{12}
\end{aligned}
$$
>
> すなわち
>
> $$
\begin{aligned}
\mathbb{E}\left[\dfrac{x_3-x_1}{2}\left| y_2 - \dfrac{x_2-x_1}{x_3-x_1}y_3 - \dfrac{x_3-x_2}{x_3-x_1}y_1 \right|\right]
&= \mathbb{E}\left[\dfrac{x_3-x_1}{2}\left(\dfrac{x_2-x_1}{x_3-x_1}y_3 + \dfrac{x_3-x_2}{x_3-x_1}y_1\right)^2\right] \\
&= \dfrac{1}{2}\int_0^1\int_{x_1}^1\int_{x_2}^1\int_0^1\int_0^1\dfrac{(x_2-x_1)^2y_3^2 + 2(x_2-x_1)(x_3-x_2)y_3y_1+(x_3-x_2)^2y_1^2}{x_3-x_1}\,\mathrm{d}y_3\,\mathrm{d}y_1\,\mathrm{d}x_3\,\mathrm{d}x_2\,\mathrm{d}x_1 \\
&= \dfrac{1}{2}\int_0^1\int_{x_1}^1\int_{x_2}^1\dfrac{\frac{(x_2-x_1)^2}{3} + \frac{(x_2-x_1)(x_3-x_2)}{2}+\frac{(x_3-x_2)^2}{3}}{x_3-x_1}\,\mathrm{d}x_3\,\mathrm{d}x_2\,\mathrm{d}x_1 \\
&= \dfrac{1}{2}\int_0^1\int_{x_1}^1\int_{x_1}^{x_3}\dfrac{\frac{(x_2-x_1)^2}{3} + \frac{(x_2-x_1)(x_3-x_2)}{2}+\frac{(x_3-x_2)^2}{3}}{x_3-x_1}\,\mathrm{d}x_2\,\mathrm{d}x_3\,\mathrm{d}x_1 \\
&= \dfrac{11}{72}\int_0^1\int_{x_1}^1(x_3-x_1)^2\,\mathrm{d}x_3\,\mathrm{d}x_1 \\
&= \dfrac{11}{72}\int_0^1\dfrac{(1-x_1)^3}{3}\,\mathrm{d}x_1 \\
&= \dfrac{11}{864}
\end{aligned}
$$
>
> 対称性から、$x_1 < x_2 < x_3$ の制約を外すと $\mathbb{E}[S] = 6 \cdot \dfrac{11}{864} = \dfrac{11}{144}$ を得る。
> 
> よって、$P = 1 - 4 \cdot \dfrac{11}{144} = \dfrac{25}{36}$ が示された。
> 
> (参考: [Square Triangle Picking - Wolfram Mathworld](https://mathworld.wolfram.com/SquareTrianglePicking.html))

定理より、$X$ の期待値は $\dbinom{N}{4} \cdot \dfrac{25}{36}$ である。

以上より、求める答えは $\dbinom{N}{2} - N + 2 + \dbinom{N}{4} \cdot \dfrac{25}{36}$ であるので、$O(1)$ でこの問題を解くことができる。

想定解: 想定解法 (C++23) — https://yukicoder.me/submissions/1208428

想定解: 想定解法 (PyPy3) — https://yukicoder.me/submissions/1208431
