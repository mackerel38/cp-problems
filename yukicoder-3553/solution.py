n, q = map(int, input().split())

s = set()

def cnt(x):
    re = 0
    v = [
        [1, 5, 7, 11],
        [1, 11, 19, 29],
    ]
    for i in v:
        for j in i:
            if x % j == 0:
                y = x // j
                flag = True
                for k in i:
                    if y * k not in s: flag = False
                if flag: re += 1
    return re

ans = 0
for x in map(int, input().split()):
    s.add(x)
    ans += cnt(x)

for _ in range(q):
    t, x = map(int, input().split())
    if t == 1:
        s.add(x)
        ans += cnt(x)
    else:
        ans -= cnt(x)
        s.discard(x)
    print(ans % 998244353)