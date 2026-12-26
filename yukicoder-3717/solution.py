def prime_sieve(n):
    primes = []
    sieve = list(range(n + 1))
    for i in range(2, n + 1):
        if sieve[i] == i:
            primes.append(i)
        for p in primes:
            if sieve[i] < p or i * p > n:
                break
            sieve[i * p] = p
    return primes, sieve


n, k = map(int, input().split())
a = list(map(int, input().split()))

M = 1000000
freq, cnt = [0] * (M+1), [0] * (M+1)
for i in a: freq[i] += 1
for i in range(1, M+1):
    for j in range(i, M+1, i): cnt[i] += freq[j]
primes, sieve = prime_sieve(M)
ans = 1
for i in primes:
    j = i
    while j <= M and n-n//k < cnt[j]:
        ans = ans * i % 998244353
        if M // i < j: break
        j *= i

print(ans)