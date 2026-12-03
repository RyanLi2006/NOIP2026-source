#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5007, Mod = 1e9 + 7;
int c, t, n, pp, a[N], b[N], ans;
int qpow(int A, int B = Mod - 2) {
	int res = 1;
	// cout << A << " " << B << endl;
	while (B) {
		if (B & 1) res = res * A % Mod;
		A = A * A % Mod, B >>= 1;
	}
 	// cout << "Pow: " << res << endl;
	return res;
}
bool chk() {
	for (int i = 1; i <= n; ++i)
		for (int j = i + 1; j <= n; ++j) {
			if ((b[i] >= j && b[j] <= i) || (b[i] >= j && b[j] == 0) || (b[j] <= i && b[i] == 0)) {
				if (a[i] == b[i] && b[j] == a[j]) ;
				else return 0;
			}
		}
	return 1;
}
void dfs(int p) {
	if (p == n + 1) {
		if (chk()) {
			// for (int i = 1; i <= n; ++i) cout << b[i] << ' ';
			// cout << endl;
			int s = 0;
			for (int i = 1; i <= n; ++i) s += b[i];
			ans = (ans + qpow(pp, s)) % Mod;
		}
		return ;
	}
	if (a[p] == 0) b[p] = 0, dfs(p + 1);
	for (int i = 1; i <= n; ++i) {
		b[p] = i;
		dfs(p + 1);
	}
}
void solve() {
	cin >> n >> pp;
	ans = 0;
	// cout << n << ' ' << p << endl;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	dfs(1);
	cout << ans << endl;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) solve();
}