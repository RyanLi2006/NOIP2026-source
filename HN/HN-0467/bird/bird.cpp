#include <bits/stdc++.h>

using namespace std;

int fastpow(int a, int b, int p) {
	int res = 1;
	while (b) {
		if (b & 1) res = (res * 1ll * a) % p;
		a = (a * 1ll * a) % p;
		b >>= 1;
	}
	return res;
}

const int N = 5010;
const int mod = 1000000007;

int c, t;
int n, m, a[N];
int ans;

void dfs(int p, int sum) {
	if (p == n + 1) {
		ans += fastpow(m, sum, mod);
		ans %= mod;
		return ;
	}
	for (int i = min(a[p], 1); i <= n; i++) dfs(p + 1, sum + i);
}

void solve() {
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
	ans = 0;
	dfs(1, 0);
	printf("%d\n", ans);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) solve();
	return 0;
}