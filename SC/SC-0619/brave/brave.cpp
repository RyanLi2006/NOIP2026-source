#include <bits/stdc++.h>
#define int long long
using namespace std;
int C, T;
namespace Brute {
	const int N = 5e5 + 5;
	int n, q, a[N], x[N], vis[N];
	void solve() {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) cin >> x[i];
		while (q--) {
			int b, y, r, d = 1, fl = 0; cin >> b >> y >> r;
			for (int i = 1; i <= n; ++i) vis[i] = 0;
			while (r > 0) {
				if (y >= x[n] && d ==  1) break;
				if (y <= x[1] && d == -1) break;
//				cout << "left time: " << r << ", now at: " << y << ", direction is: " << d << ", attack is: " << b << ". ";
				int j = lower_bound(x + 1, x + n + 1, y) - x;
				if (d == 1) j += (x[j] == y);
				else --j;
//				cout << "to fight with: " << j << ". ";
				if (vis[j]) {
//					cout << j << " is already dead\n";
					r -= abs(y - x[j]), y = x[j];
					continue;
				}
				if (a[j] > b) {
//					cout << "lose. \n";
					if (fl) break;
					if (d == -1) d = 1;
					else d = -1;
					fl = 1; r -= abs(y - x[j]); y = x[j];
					if (r < 0) break;
				} else {
//					cout << "won. \n";
					r -= abs(y - x[j]), y = x[j], vis[j] = 1; fl = 0;
					if (r < 0) break;
					b += a[j];
				}
			}
			cout << b << " \n"[q == 0];
		}
	}
}
namespace SpecialC {
	const int N = 5e5 + 5;
	int n, q, a[N], x[N], s[N], vis[N];
	bool check(int m, int b, int y, int t) {
		if (x[m] - y > t) return 0;
		for (int i = 1; i <= m; ++i) if (b + s[i - 1] < s[i]) return 0;
		return 1;
	}
	void solve() {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) s[i] = 0;
		for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
		for (int i = 1; i <= n; ++i) cin >> x[i];
		while (q--) {
			int b, y, t, s = 0; cin >> b >> y >> t;
			int l = 1, r = n;
			while (l <= r) {
				int m = (l + r) >> 1;
				if (check(m, b, y, t)) l = m + 1, s = m;
				else r = m - 1;
			}
			cout << s << " \n"[q == 0];
		}
	}
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> C >> T;
	while (T--) {
		if (15 <= C && C <= 17) SpecialC::solve();
		else Brute::solve();
	}
	return 0;
}