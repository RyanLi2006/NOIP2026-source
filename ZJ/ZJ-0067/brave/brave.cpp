#include <bits/stdc++.h>

using namespace std;

const int N = 5e5 + 10;
using ll = long long;

bool Mbe;
int n, q; ll s[N];
ll a[N], x[N];
ll f[20][N], g[20][N];
bool Med;

void mian() {
	cin >> n >> q; a[0] = a[n + 1] = 1e16; x[n + 1] = 3e15, x[0] = -3e15;
	for (int i = 1; i <= n; i ++ ) cin >> a[i], s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= n; i ++ ) f[0][i] = a[i] - s[i - 1], g[0][i] = a[i] + s[i];
	for (int i = 1; i <= __lg(n); i ++ ) for (int j = 1; j + (1 << i) - 1 <= n; j ++ )
		f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]), g[i][j] = max(g[i - 1][j], g[i - 1][j + (1 << (i - 1))]);
	auto qmax = [&](int l, int r) -> ll {
		if (l > r) return -1e18;
		int k = __lg(r - l + 1);
		return max(f[k][l], f[k][r - (1 << k) + 1]);
	};
	auto qmax2 = [&](int l, int r) -> ll {
		if (l > r) return -1e18;
		int k = __lg(r - l + 1);
		return max(g[k][l], g[k][r - (1 << k) + 1]);
	};
	for (int i = 1; i <= n; i ++ ) cin >> x[i];
	for (int _ = 1; _ <= q; _ ++ ) {
		ll p, y, z; cin >> y >> p >> z;
		int pl = lower_bound(x + 1, x + 1 + n, p) - x;
		if (pl == n + 1 || z < x[pl] - p) {
			cout << y; if (_ < q) cout << ' '; continue ;
		} int sgn = 1, l = 0, r = 0; bool flg = 1;
		if (y >= a[pl]) {
			z -= (x[pl] - p); sgn = 1; l = pl, r = pl; y += a[pl];
			if (pl == n) {
				cout << y; if (_ < q) cout << ' '; continue ;
			}
		} else {
			if (pl == 1 || z < x[pl] - p + x[pl] - x[pl - 1] || a[pl - 1] > y) {
				cout << y; if (_ < q) cout << ' '; continue ;
			} else {
				z -= (x[pl] - p + x[pl] - x[pl - 1]);
				y += a[pl - 1]; l = r = pl - 1; sgn = -1;
				if (pl - 1 == 1) {
					cout << y; if (_ < q) cout << ' '; continue ;
				}
			}
		}
		while (1) {
		//	cout << l << ' ' << r << ' ' << z << ' ' << y << ' ' << sgn << '\n';
			if (sgn == 1) {
				if (r == n) break ;
				//  y + s[i - 1] - s[r] >= a[i]
				int sl = r, sr = n;
				while (sl < sr) {
					int mid = (sl + sr + 1) >> 1;
					if (y - s[r] >= qmax(r + 1, mid)) sl = mid;
					else sr = mid - 1;
				}
				int ql = sl;
				if (ql == r && !flg) break ;
				else if (ql == r) {
					if (z <= 2ll * (x[ql + 1] - x[ql]) + (x[r] - x[l])) break ;
					z -= (2ll * (x[ql + 1] - x[ql]) + x[r] - x[l]); 
					sgn = -1; flg = 0; continue ; 
				}
				if (x[ql] - x[r] >= z) {
					int qr = upper_bound(x + 1, x + 1 + n, x[r] + z) - x - 1;
					if (qr >= r) y += s[qr] - s[r]; break ;
				} else {
					if (ql == n) {
						y += s[ql] - s[r]; break ;
					} else {
						flg = 1;
						z -= (x[ql] - x[r]); y += s[ql] - s[r]; r = ql; sgn = -1;
						if (z <= x[r] - x[l] + 2ll * (x[ql + 1] - x[ql])) break ;
						z -= (x[r] - x[l] + 2ll * (x[ql + 1] - x[ql]));
					}
				}
			} else {
				if (l == 1) break ;
				// y + s[l - 1] - s[i] >= a[i]
				int sl = 1, sr = l;
				while (sl < sr) {
					int mid = (sl + sr) >> 1;
					if (y + s[l - 1] >= qmax2(mid, l - 1)) sr = mid;
					else sl = mid + 1;
				} int ql = sr;
				if (ql == l && !flg) break ;
				else if (ql == l) { 
					if (z <= 2ll * (x[ql] - x[ql - 1]) + (x[r] - x[l])) break ;
					z -= (2ll * (x[ql] - x[ql - 1]) + (x[r] - x[l]));
					sgn = 1; flg = 0; continue ; 
				}
				if (x[l] - x[ql] >= z) {
					int qr = lower_bound(x + 1, x + 1 + n, x[l] - z) - x;
					if (l >= qr) y += s[l - 1] - s[qr - 1]; break ;
				} else {
					if (ql == 1) {
						y += s[l - 1] - s[ql - 1]; break ;
					} else {
						flg = 1;
						z -= (x[l] - x[ql]); y += s[l - 1] - s[ql - 1]; l = ql; sgn = 1;
						if (z <= x[r] - x[l] + 2ll * (x[ql] - x[ql - 1])) break ;
						z -= (x[r] - x[l] + 2ll * (x[ql] - x[ql - 1]));
					}
				}
			}
		} cout << y; if (_ < q) cout << ' ';
	} cout << '\n';
}

int main() {
	cerr << (&Mbe - &Med) / 1048576.0 << "MB\n";
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	while (T -- ) mian();
	cerr << clock() * 1.0 / CLOCKS_PER_SEC << "s\n";
	return 0;
}