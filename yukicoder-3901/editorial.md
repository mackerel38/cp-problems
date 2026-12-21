# No.3901 Limit of Expectation of Number of Connected Components 解説

出典: https://yukicoder.me/problems/no/3901/editorial

頂点 $i, j$ $(i \lt j)$ が辺で結ばれているとする。 $i \lt t \lt j$ を満たす $t$ に対して $P_i \lt P_t$ ならば頂点 $i$ と頂点 $t$ が辺で結ばれ、$P_i \gt P_t$ ならば頂点 $t$ と頂点 $j$ が辺で結ばれる。よって頂点 $t$ は頂点 $i$ と同じ連結成分に属するので、各連結成分は番号が連続する頂点からなる。

したがって、$G(P)$ の連結成分の個数は、頂点 $t$ と頂点 $t+1$ が異なる連結成分に属するような $t$ の個数に $1$ を加えたものである。

$K \le t \le N-K$ とすると、頂点 $t$ と頂点 $t+1$ が異なる連結成分に属することと、

$$
P_{t-i+1} > P_{t+j} ~ (1 \le i, 1 \le j, i+j \le K+1)
$$

がすべて成り立つことは同値である。

この確率を $p_K$ とおくと期待値の線形性より、

$$
c_N=1+(N-2K+1)p_K+O(K)
$$

である。よって、

$$
\lim_{N\to\infty}\frac{c_N}{N}=p_K
$$

となる。

$A_1,\ldots,A_K,B_1,\ldots,B_K$ を区間 $[0,1]$ 上の一様分布に従う独立な確率変数とすると、 $p_K$ は

$$
A_i \gt B_j ~ (i+j \le K+1)
$$

がすべて成り立つ確率である。

$B_1,\ldots,B_K$ の値を固定すると、この条件が成り立つ確率は

$$
\prod_{t=1}^K\left(1-\max_{1\le i \le t}B_i\right)
$$

である。

$X_i=1-B_i$ とおくと、

$$
p_K=\mathbb{E}\left[
\prod_{t=1}^K\min_{1\le i\le t}X_i
\right]
$$

と表せる。

$\displaystyle Y_t=\min_{1\le i\le t}X_i$ とおき、数列 $Y$ をランレングス圧縮した列を $((x_1, l_1), (x_2, l_2), \ldots, (x_m, l_m))$ とする。

このとき、$\displaystyle \prod_{t=1}^K Y_t=\prod_{i=1}^m x_i^{l_i}$ であるから、

$$
\begin{aligned}
p_K
&=\sum_{m=1}^K\sum_{\substack{l_1+\cdots+l_m=K,\\l_1,\ldots,l_m\ge1}}\int_{1>x_1>\cdots>x_m>0}\prod_{i=1}^m\left(x_i^{l_i}\left(\int_{x_i}^1 \mathrm{d}t\right)^{l_i-1}\right)\mathrm{d}x_1\cdots\mathrm{d}x_m\\
&=\sum_{m=1}^K\sum_{\substack{l_1+\cdots+l_m=K\\l_1,\ldots,l_m\ge1}}\int_{1>x_1>\cdots>x_m>0}\prod_{i=1}^m x_i^{l_i}(1-x_i)^{l_i-1}\mathrm{d}x_1\cdots\mathrm{d}x_m
\end{aligned}
$$


となる。

$p_0=1$ とする。和と積分を交換し、対称性を用いると、

$$
\begin{aligned}
p_K
&=\sum_{m=1}^K\int_{1>x_1>\cdots>x_m>0}\sum_{\substack{l_1+\cdots+l_m=K\\l_1,\ldots,l_m\ge1}}\prod_{i=1}^m x_i^{l_i}(1-x_i)^{l_i-1}\mathrm{d}x_1\cdots\mathrm{d}x_m\\
&=\sum_{m=1}^K\frac{1}{m!}\int_{[0,1]^m}\sum_{\substack{l_1+\cdots+l_m=K\\l_1,\ldots,l_m\ge1}}\prod_{i=1}^m x_i^{l_i}(1-x_i)^{l_i-1}\mathrm{d}x_1\cdots \mathrm{d}x_m\\
&=\sum_{m=1}^K\frac{1}{m!}\sum_{\substack{l_1+\cdots+l_m=K\\l_1,\ldots,l_m\ge1}}\prod_{i=1}^m\int_0^1 x^{l_i}(1-x)^{l_i-1}\mathrm{d}x\\
&=\sum_{m=1}^K\frac{1}{m!}\sum_{\substack{l_1+\cdots+l_m=K\\l_1,\ldots,l_m\ge1}}\prod_{i=1}^m\dfrac{1}{l_i\binom{2l_i}{l_i}}\\
&=\dfrac1K\sum_{m=1}^K\frac{1}{m!}\sum_{\substack{l_1+\cdots+l_m=K\\l_1,\ldots,l_m\ge1}}(l_1+\cdots+l_m)\prod_{i=1}^m \dfrac{1}{l_i\binom{2l_i}{l_i}}\\
&=\dfrac1K\sum_{m=1}^K\frac{1}{(m-1)!}\sum_{\substack{l_1+\cdots+l_m=K\\l_1,\ldots,l_m\ge1}}l_1\prod_{i=1}^m \dfrac{1}{l_i\binom{2l_i}{l_i}}\\
&=\dfrac1K\sum_{l=1}^K\dfrac{l}{l\binom{2l}{l}}\sum_{m=0}^{K-l}\frac{1}{m!}\sum_{\substack{l_1+\cdots+l_m=K-l\\l_1,\ldots,l_m\ge1}}\prod_{i=1}^m \dfrac{1}{l_i\binom{2l_i}{l_i}}\\
&=\dfrac1K\sum_{l=1}^K\dfrac{l}{l\binom{2l}{l}} p_{K-l}\\
&=\dfrac1K\sum_{l=1}^K\frac{p_{K-l}}{\binom{2l}{l}}
\end{aligned}
$$

となる。

したがって、

$$
p_n=
\begin{cases}
\displaystyle1 & (n=0)\\
\displaystyle\dfrac{1}{n}\sum_{i=0}^{n-1}\frac{p_i}{\binom{2(n-i)}{n-i}} & (n\ge1)
\end{cases}
$$

と表せる。この漸化式はオンライン畳み込みによって計算できる。

以上より、 $O(K\log^2 K)$ でこの問題を解くことができる。
