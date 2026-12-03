#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7;

const int N = 10;
int c, n, p, a[N], cd[1010000];
ll ans;

ll power(ll a, int b) {
	if (!b) 
		return 1;
	ll p = power(a, b >> 1);
	if (b & 1) 
		return p * p % mod * a % mod;
	return p * p % mod;
}

int popcount(int x) {
	int cnt = 0;
	while (x) {
		cnt += x & 1;
		x >>= 1;
	}
	return cnt;
}

inline void dfs(int i, int v) {
	cd[v] = 1;
	ll res = 1;
	for (int i = 1; i <= n; i++) {
		res *= power(p, a[i]);
		res %= mod;
	}
	ans += res;
	ans %= mod;
	for (int k = 1; k <= n; k++) {
		for (int l = 1; l <= n; l++) 
			for (int r = l; r <= n; r++) {
				int va = 0;
				for (int i = 1; i <= n; i++) 
					va = va * 10 + a[i];
				for (int j = l; j <= r; j++) 
					a[j] = i;
				int v = 0;
				for (int i = 1; i <= n; i++) 
					v = v * 10 + a[i];
				if (!cd[v]) 
					dfs(i + 1, v);
				for (int j = n; j; j--) {
					a[j] = va % 10;
					va /= 10;
				}
			}
	}
}

inline void solve() {
	scanf("%d%d", &n, &p);
	for (int i = 1; i <= 1000000; i++) 
		cd[i] = 0;
	for (int i = 1; i <= n; i++) 
		scanf("%d", &a[i]);
	int v = 0;
	for (int i = 1; i <= n; i++) 
		v = v * 10 + a[i];
	dfs(1, v);
	printf("%lld\n", ans);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int tc;
	scanf("%d%d", &c, &tc);
	while (tc--) {
		solve();
	}
}

