#include <bits/stdc++.h>
using namespace std;
#include <atcoder/convolution>
#include <atcoder/modint>
using mint = atcoder::modint998244353;
int main() {
	int k;
	cin >> k;
	vector<mint> frac(2*k+1, 1);
	for (int i=1; i<=2*k; i++) frac[i] = frac[i-1] * i;
	vector<mint> c(k+1), a(k+1);
	for (int i=1; i<=k; i++) c[i] = frac[i-1] * frac[i-1] * i / (frac[2*i-1] * 2);
	for (int n=0; n<=k; n++) {
		a[n] = n == 0 ? 1 : a[n]/n;
		for (int p=1; (n+1)%p==0 && p<=k; p*=2) {
			auto d = atcoder::convolution(
				vector<mint>(a.begin()+n+1-p, a.begin()+n+1),
				vector<mint>(c.begin()+p, c.begin()+min(2*p, k+1)));
			for (int i=0; i<(int)d.size() && n+1+i<=k; i++) a[n+1+i] += d[i];
		}
	}
	cout << a[k].val() << endl;
}
