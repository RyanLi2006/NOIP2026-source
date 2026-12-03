#include <bits/stdc++.h>

using namespace std;

const int N = 5000 + 10, mod = 1e9 + 7;
int n, p, a[N];
long long qpow(long long x, int a) {
	long long r = 1;
	while (a) {
		if (a & 1) r = r * x % mod;
		x = x * x % mod, a >>= 1;
	}
	return r;
}
namespace sub9 {
	const int N = 18;
	int f[N][N][N * N];
	void solve() {
		cin >> n >> p;
		for (int i = 1;i <= n;i++)
			cin >> a[i];
		memset(f, 0, sizeof(f));
		f[0][n + 1][0] = 1;
		for (int i = 1;i <= n;i++) {
			for (int j = 0;j <= i;j++) if (a[i] != j) {
				for (int k = j;k >= 1;k--) {
					for (int s = (i - k + 1) * j;s <= n * n;s++) {
						for (int x = 0;x <= n + 1;x++) if (x != j) {
							f[i][j][s] = (f[i][j][s] + f[k - 1][x][s - (i - k + 1) * j]) % mod;
						}
					}
				}
			}
			int l = i - 1;
			while (l >= 1 && a[l] == a[i]) l--;
			l++;
			for (int k = l;k <= i;k++) {
				for (int s = (i - k + 1) * a[i];s <= n * n;s++) {
					for (int x = 0;x <= n + 1;x++) if (x != a[i]) {
						f[i][a[i]][s] = (f[i][a[i]][s] + f[k - 1][x][s - (i - k + 1) * a[i]]) % mod;
					}
				}
			}
			if (a[i] <= i) {
				for (int k = min(l - 1, a[i]);k >= 1;k--) {
					for (int s = (i - k + 1) * a[i];s <= n * n;s++) {
						for (int x = 0;x <= n + 1;x++) if (x != a[i]) {
							f[i][a[i]][s] = (f[i][a[i]][s] + f[k - 1][x][s - (i - k + 1) * a[i]]) % mod;
						}
					}
				}
			}
		}
		long long ans = 0;
		for (int j = 0;j <= n;j++)
			for (int s = 0;s <= n * n;s++)
				ans = (ans + f[n][j][s] * qpow(p, s)) % mod;
		cout << ans << "\n";

		// cout << "\n";
		// for (int i = 1;i <= n;i++)
		// 	for (int j = 0;j <= n;j++)
		// 		for (int s = 0;s <= n * n;s++)
		// 			cout << i << " " << j << " " << s << " " << f[i][j][s] << "\n";
		// cout << "\n";
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);

	int c, T; cin >> c >> T;
	while (T--) {
		sub9::solve();
	}

	return 0;
}