# Jump Game

- Platform: ShareOJ
- URL: https://www.share-oj.net/problems/6mIzBRMwkUIPTFqDzdu9ym

---

## 問題文

正整数 $N$ と長さ $N$ の整数列 $A = (A_1, A_2, \ldots, A_N)$ が与えられる。

変数 $x$ があり、はじめ $x=1$ である。

Alice と Bob がゲームをする。Alice から始めて、以下の操作を交互に行う。

- $x < y \le N$ と $2A_y \le A_x$ の両方を満たす整数 $y$ を $1$ つ選び、$x$ を $y$ に変更する。

操作を行えなくなったプレイヤーが負けとなる。

両者が最適に行動したとき、どちらが勝つか判定せよ。

## 制約

- 入力はすべて整数である。

- $1 \le N \le 2 \times 10^5$

- $1 \le A_i \le 10^{18}$ $(1 \le i \le N)$

## 入力

入力は以下の形式で標準入力から与えられる。

```input
$N$
$A_1$ $A_2$ $\ldots$ $A_N$
```

## 出力

Alice が勝つならば `Alice` を、Bob が勝つならば `Bob` を出力せよ。

## サンプル

## サンプル 1

### 入力
```text
2
4 1
```

### 出力
```text
Alice
```

## サンプル 2

### 入力
```text
2
4 3
```

### 出力
```text
Bob
```

## サンプル 3

### 入力
```text
4
8 4 2 1
```

### 出力
```text
Alice
```
