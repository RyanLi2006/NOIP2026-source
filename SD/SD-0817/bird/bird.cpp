#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 1e6 + 11, mod = 1e9 + 7;
int T, n, p, a[11], na[11];
bool f[N];
queue<int> q;
int qpow(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1)
			res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

signed main () {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf ("%lld%lld", &T, &T);
	while (T--) {
		memset(f, 0, sizeof(f));
		scanf ("%lld%lld", &n, &p);
		int S = 0, sum = 0, ans = 0;
		for (int i = 1; i <= n; i++) {
			int t;
			scanf ("%lld", &t);
			S = S * (n + 1) + t;
			sum += t;
		}
		ans = (ans + qpow(p, sum)) % mod;
		f[S] = 1;
		while (!q.empty())
			q.pop();
		q.push(S);
		while (!q.empty()) {
			int S = q.front();
			q.pop();
			for (int i = n; i; i--) {
				a[i] = S % (n + 1);
				S /= (n + 1); 
			}
			for (int l = 1; l <= n; l++)
				for (int r = l; r <= n; r++) {
					for (int i = 1; i <= n; i++)
						na[i] = a[i];
					for (int i = l; i <= r; i++) {
						for (int j = l; j <= r; j++)
							na[j] = i;
						int nS = 0;
						for (int j = 1; j <= n; j++)
							nS = nS * (n + 1) + na[j];
						if (!f[nS]) {
							f[nS] = 1;
							q.push(nS);
							sum = 0;
							for (int j = 1; j <= n; j++)
								sum += na[j];
							ans = (ans + qpow(p, sum)) % mod;
						}
					}
				}
		}
		printf ("%lld\n", ans);
	}
	return 0;
} 

