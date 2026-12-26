import sys

mod = 998244353

n = int(input())

if n==1 or n==2:
	print(1)
	sys.exit()
nC2 = n * (n - 1) // 2
nC4 = n * (n - 1) * (n - 2) * (n - 3) // 24

print((nC2 - n + 2 + nC4*25*pow(36, -1, mod)) % mod)
