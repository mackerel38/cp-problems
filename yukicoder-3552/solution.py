from collections import deque

n, m = map(int, input().split())
g = [[] for _ in range(n)]
d = [0] * n
for i in range(m):
    x, y = map(int, input().split()); x -= 1; y -= 1
    g[x].append(y)
    g[y].append(x)
    d[x] += 1
    d[y] += 1

q = deque()
visited = [False] * n
for i in range(n):
    if d[i] == 3: q.append(i)
s = []
while q:
    x = q.popleft()
    if visited[x]: continue
    visited[x] = True
    s.append(x)
    for y in g[x]:
        if not visited[y]:
            d[y] -= 1
            if d[y] == 3: q.append(y)
ans = [0] * n
cnt = 1
for i in range(n):
    if not visited[i]: ans[i] = cnt; cnt += 1
while s:
    x = s.pop()
    mask = 0
    for y in g[x]:
        if ans[y] != 0: mask |= 1 << ans[y]
    for i in range(1, 5):
        if not ((mask >> i) & 1): ans[x] = i; break

print("Yes")
print(*ans)