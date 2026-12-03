#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 600000;
int a[N], Log[N];
ll x[N];
ll pre[N], suf[N];
//ll C1[N], C2[N];
ll f[30][N], g[30][N];
int n, q;
void RMQ1() {
	for (int i = 1; i <= Log[n]; i++) {
		for (int j = 1; j + (1 << i) - 1 <= n; j++) {
			f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
			g[i][j] = max(g[i - 1][j], g[i - 1][j + (1 << (i - 1))]);
		}
	}
	return;
}
ll MX1(int l, int r) {
	int k = Log[r - l + 1];
	ll mx = max(f[k][l], f[k][r - (1 << k) + 1]);
	return mx;
}
ll MX2(int l, int r) {
	int k = Log[r - l + 1];
	ll mx = max(g[k][l], g[k][r - (1 << k) + 1]);
	return mx;
}
//ll bb[N];
int l_bj, r_bj;
int Find_pos1(int ls_x) {
	int l = 1, r = n;
	int ans = 0;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (x[mid] >= ls_x) {
			ans = mid;
			r = mid - 1; 
		} else {
			l = mid + 1;
		}
	}
	return ans;
}
int Find_posr(int poss, ll bp, ll rt) {
	int l = poss, r = n;
	int ans = 1e9;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (x[mid] - x[poss] > rt) {
			r = mid - 1;
			continue;
		}
		if (MX1(poss, mid) <= bp) {
			ans = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	return ans;
}
int Find_posl(int poss, ll bp, ll rt) {
	int l = 1, r = poss;
	int ans = 0;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (x[poss] - x[mid] > rt) {
			l = mid + 1;
			continue;
		}
		if (MX2(mid, poss) <= bp) {
			ans = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	return ans;
}
void solve(ll b, int y, ll r) {
	if (y > x[n]) {
		printf("%lld ", b);
		return;
	}
	int op = 1;
	int t = Find_pos1(y);
	if (r < x[t] - y) {
		printf("%lld ", b);
		return;
	}
	l_bj = t - 1;
	r_bj = t;
	r -= (x[t] - y);
//	cout << "yes" << r << endl;
	int cs = 0;
	while (1) {
		if (op == 1) {
			int ls = Find_posr(r_bj, 1ll * b - pre[r_bj - 1], r);
			if (ls == 1e9) {
				op = 0;
				cs++;
				if (x[r_bj] - x[l_bj] > r) {
					printf("%lld ", b);
					break;
				} else {
					r -= x[r_bj] - x[l_bj];
				}
				if (cs == 2) {
					printf("%lld ", b);
					break;
				}
				continue;
			} else {
				cs = 1;
				b += pre[ls] - pre[r_bj - 1];
				ls++;
//				cout << "   " << ls << endl; 
				if (ls > n) {
					printf("%lld ", b);
					break;
				} else {
					if (r < 2 * x[ls] - x[r_bj] - x[l_bj]) {
						printf("%lld ", b);
						break;
					} else {
						r -= 2 * x[ls] - x[r_bj] - x[l_bj];
						r_bj = ls;
						op = 0;
					}
				}
			}
		} else {
			int ls = Find_posl(l_bj, 1ll * b - suf[l_bj + 1], r);
			if (ls == 0) {
				op = 1;
				cs++;
				if (x[r_bj] - x[l_bj] > r) {
					printf("%lld ", b);
					break;
				} else {
					r -= x[r_bj] - x[l_bj];
				}
				if (cs == 2) {
					printf("%lld ", b);
					break;
				}
				continue;				
			} else {
				cs = 1;
				b += suf[ls] - suf[l_bj + 1];
				ls--;
				if (ls < 1) {
					printf("%lld ", b);
					break;
				} else {
					if (r < x[l_bj] + x[r_bj] - 2 * x[ls]) {
						printf("%lld ", b);
						break;
					} else {
						r -= x[l_bj] + x[r_bj] - 2 * x[ls];
						l_bj = ls;
						op = 1;
					}
				}
			}
		}
	}
//	printf("%lld ", b);
//	cout << "yes" << endl;
	return;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	x[0] = -1000000000000000000;
	int c, t;
	scanf("%d%d", &c, &t);
	Log[0] = -1;
	while (t--) {
		scanf("%d%d", &n, &q);
		x[n + 1] = 1000000000000000000;
		for (int i = 1; i <= n; i++) {
			Log[i] = Log[i >> 1] + 1;
			scanf("%d", &a[i]);	
			pre[i] = pre[i - 1] + a[i];
			f[0][i] = a[i] - pre[i - 1];
		}
		for (int i = n; i >= 1; i--) {
			suf[i] = suf[i + 1] + a[i];
			g[0][i] = a[i] - suf[i + 1];
		}
		RMQ1();
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &x[i]);
		}
		for (int i = 1; i <= q; i++) {
			int b, y;
			ll r;
			scanf("%d%d%lld", &b, &y, &r);
			solve(b, y, r);
		}
		printf("\n");
	}
	return 0;
}
