#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 5e5 + 5;

ll cc, tt, n, q, a[N], x[N], c[N], d[N], p, y, t, f[21][N], ans[N], d2[N];
ll f2[21][N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> cc >> tt;
	while (tt--) {
		scanf("%lld%lld" , &n, &q);
		for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
		for (int i = 1; i <= n; i++) scanf("%lld", &x[i]);
		x[0] = -1e18, x[n + 1] = 1e18;

		for (int i = 1; i <= n; i++) c[i] = c[i - 1] + a[i];
		for (int i = 1; i <= n; i++) d[i] = c[i] - 2 * c[i - 1];
		for (int i = 1; i <= n; i++) d2[i] = 2 * c[i] - c[i - 1];

		for (int i = 1; i <= n; i++) f[0][i] = d[i];
		for (int i = 1; i <= 20; i++) {
			for (int j = 1; j + (1 << i) - 1 <= n; j++) {
				f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
			}
		}

		for (int i = 1; i <= n; i++)f2[0][i] = d2[i];
		for (int i = 1; i <= 20; i++) {
			for (int j = 1; j + (1 << i) - 1 <= n; j++) {
				f2[i][j] = max(f2[i - 1][j], f2[i - 1][j + (1 << (i - 1))]);
			}
		}

		for (int i = 1; i <= q; i++) {
			scanf("%lld%lld%lld", &p, &y, &t);
			int l = lower_bound(x + 1, x + n + 1, y) - x;
			int r = l - 1, de = 1;
			t += y - x[r], y = x[r];
			ll lst = -1e18;
			while (1) {
				if (de == 1) {
					for (int i = 20; i >= 0; i--) {
						ll u = p - c[r];
						if (r + (1 << i) <= n && u >= f[i][r + 1] && x[r + (1 << i)] - x[r] <= t) {
							t -= x[r + (1 << i)] - x[r], p += c[r + (1 << i)] - c[r];
							r += (1 << i);
						}
					}
					if (r == n) break;
					if (x[r + 1] - x[r] > t) break;
					ll le = x[r + 1] - x[r];
					t -= le, y += le, de ^= 1;
					if (x[r] - x[l] > t) break;
					t -= x[r + 1] - x[l];
				}
				else {
					for (int i = 20; i >= 0; i--) {
						ll u = p + c[l - 1];
						if (l - (1 << i) >= 1 && u >= f2[i][l - (1 << i)] && x[l] - x[l - (1 << i)] <= t) {
							t -= x[l] - x[l - (1 << i)], p += c[l - 1] - c[l - (1 << i) - 1];
							l -= (1 << i);
						}
					}
					if (l == 1)break;
					if (x[l] - x[l - 1] > t)break;
					ll le = x[l] - x[l - 1];
					t -= le, y -= le, de ^= 1;
					if (x[r] - x[l - 1] > t) break;
					t -= x[r] - x[l - 1];
				}
				if (lst == p) break;
				lst = p;
			}
			ans[i] = p;
		}
		for (int i = 1; i <= q; i++) {
			printf("%lld", ans[i]);
			if (i != q)printf(" ");
		}
		printf("\n");
	}
	return 0;
}
/*

*/
