# Subsequence Game

- Platform: ShareOJ
- URL: https://www.share-oj.net/problems/4BpBv4pBM8kz3JusIU0e3M

---

## 問題文

英小文字からなる文字列 $S$ が与えられる。

文字列 $T$ があり、はじめ $T$ は空である。

Alice と Bob がゲームをする。Alice から始めて、以下の操作を交互に行う。

- 英小文字を $1$ つ選び、$T$ の末尾に追加する。ただし、追加後の $T$ は $S$ の（連続とは限らない）部分列でなければならない。

操作を行えなくなったプレイヤーが負けとなる。

両者が最適に行動したとき、どちらが勝つか判定せよ。

## 制約

- $1 \le |S| \le 2 \times 10^5$

- $S$ は英小文字からなる。

## 入力

入力は以下の形式で標準入力から与えられる。

```input
$S$
```

## 出力

Alice が勝つならば `Alice` を、Bob が勝つならば `Bob` を出力せよ。

## サンプル

## サンプル 1

### 入力
```text
aba
```

### 出力
```text
Bob
```

## サンプル 2

### 入力
```text
aabb
```

### 出力
```text
Bob
```

## サンプル 3

### 入力
```text
abc
```

### 出力
```text
Alice
```
