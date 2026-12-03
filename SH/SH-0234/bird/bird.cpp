#include <bits/stdc++.h>
using namespace std;
const int maxn = 5005, mod = 1e9 + 7;
int a[maxn];
long long qpow(long long a, int b) {
	if (b == 1) return a;
	long long res = qpow(a, b / 2);
	res = res * res % mod;
	if (b % 2 == 1) res = res * a % mod;
	return res;
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, p;
		cin >> n >> p;
		for (int i = 1; i <= m; i++) {
			cin >> a[i];
		}
	}
	return 0;
}
