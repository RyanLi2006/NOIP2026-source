#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int C;
const int N = 5005, mod = 1000000007;
int n;
ll p, a[N], power[N * N], f[N * N], g[N * N], s[N * N], ans;

void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	power[0] = 1;
	for (int i = 1; i <= n * n; i++) power[i] = power[i - 1] * p % mod;
	f[0] = s[0] = 1;
	for (int i = 1; i <= n * n; i++) f[i] = 0, s[i] = 1;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= n * n; j++) g[j] = 0;
		for (int j = 0; j <= n * n; j++) {
			g[j] = s[j];
			if (max(j - n, 0) >= 1) (g[j] -= s[max(j - n, 0) - 1]) %= mod, g[j] = (g[j] + mod) % mod;
			s[j] = g[j];
			if (j) (s[j] += s[j - 1]) %= mod;
		} 
	}
	for (int i = 0; i <= n * n; i++) (ans += power[i] * g[i] % mod) %= mod;
	cout << ans << "\n";
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
    cin.tie(0), cout.tie(0), cerr.tie(0) -> sync_with_stdio(0);
	int T = 1;
	cin >> C >> T;
	while (T--) solve();
    return 0;
}
/*

j in [0/1, n]
	g[] += f[]
*/