#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010, mod = 1e9 + 7;
int ca, t, n, p, f, ans;
int a[N], b[N], c[N], ct[N];
bool vis[N];
inline bool pd() {
	for (int i = 1; i <= n; i++) 
		if (c[i] != b[i]) return false;
	return true;
}
inline bool tc() {
	for (int i = 1; i <= n; i++) c[i] = a[i];
	if (pd()) return true;
	for (int i = 1; i <= n; i++) {
		int l = ct[i], r = b[ct[i]];
		if (l > r) {
			int tmp = l;
			l = r;
			r = tmp;
		}
		for (int j = l; j <= r; j++) c[j] = b[ct[i]];
		if (pd()) return true;
	}
	return false;
}
void df2(int d) {
	if (f == true) return;
	if (d > n) {
		if (tc()) f = true;
		return;
	}
	for (int i = 1; i <= n; i++) {
		if (vis[i] == 1) continue;
		vis[i] = 1;
		ct[d] = i;
		df2(d + 1);
		vis[i] = 0;
	}
}
int qpow(int a, int b) {
	int as = 1;
	for ( ; b; b >>= 1) {
		if (b & 1) as = (as * a) % mod;
		a = (a * a) % mod;
	}
	return as;
}
void check() {
	f = false;
	for (int i = 1; i <= n; i++) vis[i] = 0;
	df2(1);
	if (f) {
		int s = 0;
		for (int i = 1; i <= n; i++) s += b[i];
		ans += qpow(p, s);
		ans %= mod;
	}
}
void df1(int d) {
	if (d > n) {
		check();
		return;
	}
	for (int i = 0; i <= n; i++) {
		if (i == 0 && a[d] != 0) continue;
		b[d] = i;
		df1(d + 1);
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%lld%lld", &ca, &t);
	while (t--) {
		ans = 0;
		scanf("%lld%lld", &n, &p);
		for (int i = 1; i <= n; i++) 
			scanf("%lld", &a[i]);
		df1(1);
		printf("%lld\n", ans);
	}
	return 0;
}
