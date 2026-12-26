n, a, b, c = map(int, input().split())

ans = n
for i in [a, b, c]:
    if (i & (i + 1)) == 0:
        p = (i + 1) // 2
        ans -= n//p - n//(2 * p)

print(ans)