# include <bits/stdc++.h>
using namespace std;
# define int long long
const int MAXN = 5e5 + 10;
int T, n, q;
int a[MAXN], x[MAXN], sum[MAXN];
int f[MAXN][25], g[MAXN][25];
void init() {
	for (int i = 1; i <= n; i++) {
		f[i][0] = a[i], g[i][0] = a[i];
	}
	for (int j = 1; j <= 20; j++) {
		for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1] - sum[i + (1 << j - 1) - 1] + sum[i - 1]);
		}
		for (int i = (1 << j); i <= n; i++) {
			g[i][j] = max(g[i][j - 1], g[i - (1 << j - 1)][j - 1] - (sum[i] - sum[i - (1 << j - 1)]));
		}
	}
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C = 0;
	ios::sync_with_stdio(0);
	cin >> T >> T;
	while (T--) {
		C++;

		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		// if (C == 50) {
		// 	cerr << n << " " << q << endl ;
		// 	for (int i =1 ;i <= n; i++) {
		// 		cerr << a[i] << " " ;
		// 	}
		// 	cerr << endl ;
		// 	for (int i = 1; i <= n; i++) {
		// 		cerr << x[i] << " " ;
		// 	}
		// 	cerr << endl ;
		// 	while (q--) {
		// 		int a, b, c;
		// 		cin >> a >> b >> c;
		// 		cerr << a<< " " << b<< " " << c << endl ;
		// 	}
		// 	return 0;
		// }
		init();
		while (q--) {
			int s, p, t;
			cin >> s >> p >> t;
			int l = upper_bound(x + 1, x + n + 1, p) - x - 1;
			int r = l + 1;
			t -= (x[r] - p);
			int tp = 1;
			while (t >= 0) {
				// cout << l << " " << r << " " << s << " " << tp << " " << t << endl ;
				if (a[l] > s && a[r] > s) break;
				if (tp == 1) {
					if (r > n) break;
					if (a[r] > s) {
						t -= (x[r] - x[l]);
						tp ^= 1;
						continue;
					}
					for (int i = 20; i >= 0; i--) {
						if (r + (1 << i) - 1 <= n && f[r][i] <= s && t - (x[r + (1 << i) - 1] - x[r]) >= 0) {
							t -= (x[r + (1 << i)] - x[r]);
							s += (sum[r + (1 << i) - 1] - sum[r - 1]);
							r += (1 << i);
						}
					}
					if (r > n) break;
					t -= (x[r] - x[l]);
					tp ^= 1;
				} else {
					if (l <= 0) break;
					if (a[l] > s) {
						t -= (x[r] - x[l]);
						tp ^= 1;
						continue;
					}
					for (int i = 20; i >= 0; i--) {
						if (l - (1 << i) >= 0 && g[l][i] <= s && t - (x[l] - x[l - (1 << i) + 1]) >= 0) {
							t -= (x[l] - x[l - (1 << i)]);
							s += (sum[l] - sum[l - (1 << i)]);
							l -= (1 << i);
						}
					}
					if (l <= 0) break;
					t -= (x[r] - x[l]);
					tp ^= 1;
				}
			}
			cout << s << " " ;
		}
		cout << "\n" ;
	}
	return 0;
}