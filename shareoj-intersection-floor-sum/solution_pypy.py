from math import sqrt, log

n = int(input())
a = list(map(int, input().split()))

m = max(a)
b = max(1, int(2 * sqrt(n/log(n))))
ans = 0

for k in range(1, b+1):
    e = [2*(k*i-x) for i, x in enumerate(a)]
    e += [2*(k*i+x)+1 for i, x in enumerate(a)]
    e.sort()

    cnt = 0
    for x in e:
        if x&1:
            cnt -= 1
        else:
            ans += cnt
            cnt += 1

for d in range(1, min(n-1, 2*m//(b+1))+1):
    lim = (b+1)*d
    for x, y in zip(a, a[d:]):
        s = x+y
        if lim<=s:
            ans += s//d-b

print(ans)