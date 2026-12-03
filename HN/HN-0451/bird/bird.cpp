#include <bits/stdc++.h>

#define int long long

using namespace std;

const int mod = 1e9 + 7;

int c, t, n, p, a[5005], b[5005], ans, pw[5005];

void dfs(int x) {
	if (x > n) {
		int ok = 0;
		for (int s = 0; s < (1 << n); s++) {
			int F = 1;
			for (int i = 1; i <= n; i++) {
				if (((s >> (i - 1)) & 1) && (b[i] != a[i])) F = 0;
				if (!((s >> (i - 1)) & 1) && !b[i]) F = 0;
			}
			for (int i = 1; i <= n; i++)
				for (int j = i + 1; j <= n; j++) {
					int fi = (s >> (i - 1)) & 1, fj = (s >> (j - 1)) & 1;
					if (fi && !fj && b[j] <= i) F = 0;
					if (!fi && fj && b[i] >= j) F = 0;
					if (!fi && !fj && b[i] >= j && b[j] <= i) F = 0;
				}
			ok |= F;
		}
		if (!ok) return;
		int mul = 1;
		for (int i = 1; i <= n; i++) mul = mul * pw[b[i]] % mod;
		(ans += mul) %= mod;
		return;
	}
	if (!a[x]) b[x] = 0, dfs(x + 1);
	for (int i = 1; i <= n; i++)
		b[x] = i, dfs(x + 1);
}

void solve() {
	cin >> n >> p;
	pw[0] = 1;
	for (int i = 1; i <= n; i++) cin >> a[i], pw[i] = pw[i - 1] * p % mod;
	ans = 0;
	dfs(1);
	cout << ans << '\n';
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for (cin >> c >> t; t; t--)
		solve();
	return 0;
}