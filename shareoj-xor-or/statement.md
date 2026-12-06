# XOR = OR

- Platform: ShareOJ
- URL: https://www.share-oj.net/problems/1LDisoUrODwhwWzXYvNFVm
- Internal UUID: 2c1a648f-770b-4373-8dac-98f1572c6e46

---

## 問題文

正整数 $N$ と長さ $N$ の非負整数列 $A$ が与えられる。

次の条件を満たす整数の組 $(l,r)$ の個数を求めよ。

- $1 \le l \le r \le N$
- $A_l \oplus A_{l+1} \oplus \dots \oplus A_r = A_l \lor A_{l+1} \lor \dots \lor A_r$

ただし、$\oplus$ はビット単位 XOR、$\lor$ はビット単位 OR を表す。

## 制約

- 入力はすべて整数である。
- $1 \le N \le 2 \times 10^5$
- $0 \le A_i < 2^{30}$

## 入力

入力は以下の形式で標準入力から与えられる。

```input
$N$
$A_1$ $A_2$ $\dots$ $A_N$
```

## 出力

答えを出力せよ。

## サンプル

## サンプル 1

### 入力
```text
5
1 2 3 1 2
```

### 出力
```text
8
```
