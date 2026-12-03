#include<bits/stdc++.h>
using namespace std;
const long long m = 1e9 + 7;
long long a, ct;
long long ksm (long long x, long long c) {
	long long s = 1, t = x;
	c %= m;
	x %= m;
	while (c) {
		if (c & 1) {
			s *= t; 
			s %= m;
		}
		t *= t;
		t %= m;
		c >>= 1;
	}
	return s;
} 
long long cc[5500][5500];
long long f[5500];
int main () {
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	for (int i = 0; i <= 5000; i ++ ) {
		cc[i][0] = 1;
		cc[i][i] = 1;
	}
	for (int i = 2; i <= 5000; i ++ ) {
		for (int j = 1; j < i; j ++ ) {
			cc[i][j] = cc[i - 1][j] + cc[i - 1][j - 1];
			cc[i][j] %= m;
		}
	}
	int c, t;
	cin >> c >> t;
	while (t -- ) {
		int n;
		ct = 0;
		long long p, s = 0;
		for (int i = 0; i <= n; i ++ ) {
			f[i] = 0;
		}
		f[0] = 1;
		cin >> n >> p;
		for (int i = 1; i <= n; i ++ ) {
			for (int j = i; j <= i * n; j ++) {
				f[i] += ((cc[j - 1][i - 1]) % m) * ksm (p, j) % m;
				f[i] %= m;
			}
		}
//		for (int i = 0; i <= n; i ++ ) {
//			cout << f[i] << " " ;
//		}
		for (int i = 0; i < n; i ++ ) {
			cin >> a;
			if (a == 0) {
				ct ++ ;
			}
		}
		for (int i = 0; i <= ct; i ++ ) {
			long long ans = cc[ct][i];
			ans %= m;
			ans *= f[n - ct + i];
			ans %= m;
			s += ans; 
			s %= m;
		}
		cout << s << endl;
	}
	return 0;
}
