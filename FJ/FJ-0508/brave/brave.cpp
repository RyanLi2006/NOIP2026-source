#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define For(i, l, r) for (int i = l; i <= r; i++)
#define Rep(i, r, l) for (int i = r; i >= l; i--)
#define pb push_back
#define fir first
#define sec second
#define PII pair<int, int>
const int N = 5e5 + 10;
const ll inf = 1e18;
int n, q, lg[N];
ll a[N], x[N], s[N], st[2][N][21];
ll ask(int cur, int l, int r) {
	int k = lg[r - l + 1];
	return max(st[cur][l][k], st[cur][r - (1 << k) + 1][k]);
}
void solve() {
	cin >> n >> q;
	For(i, 2, n) lg[i] = lg[i >> 1] + 1;
	For(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
	For(i, 1, n) cin >> x[i], st[0][i][0] = a[i] - s[i - 1], st[1][i][0] = a[i] + s[i];
	For(cur, 0, 1)
		For(i, 1, 20)
			For(j, 1, n)
				st[cur][j][i] = max(st[cur][j][i - 1], j + (1 << (i - 1)) <= n ? st[cur][j + (1 << (i - 1))][i - 1] : -inf);
	For(o, 1, q) {
		ll b, y, t; cin >> b >> y >> t;
		if (x[n] < y) {
			cout << b << (o == q ? "\n" : " ");
			continue;
		}
		int pos = lower_bound(x + 1, x + n + 1, y) - x, dir = 1, L = pos - 1, R = pos;
		bool ok = 0;
		while (1) {
			if (dir == 1) {
				if (y < x[R]) {
					if (t < x[R] - y) break;
					t -= (x[R] - y), y = x[R];
				}
				int l = R, r = n, p = -1;
				while (l <= r) {
					int mid = (l + r) >> 1;
					if (ask(0, R, mid) <= b - s[R - 1]) l = mid + 1;
					else r = mid - 1, p = mid;
				}
				if (p == -1) {
					if (x[n] - y >= t) {
						int l = R, r = n, ret = -1;
						while (l <= r) {
							int mid = (l + r) >> 1;
							if (x[mid] - y <= t) l = mid + 1, ret = mid;
							else r = mid - 1;
						}
						b += s[ret] - s[R - 1];
					} else b += s[n] - s[R - 1];
					break;
				}
				if (x[p] - y >= t) {
					int l = R, r = p - 1, ret = -1;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (x[mid] - y <= t) l = mid + 1, ret = mid;
						else r = mid - 1;
					}
					if (ret > 0) b += s[ret] - s[R - 1];
					break;
				} 
				if (R ^ p) ok = 0;
				else {
					if (ok) break;
					ok = 1;
				}
				b += s[p - 1] - s[R - 1], t -= (x[p] - y), R = p, y = x[p], dir *= -1;
			} else {
				if (y > x[L]) {
					if (t < y - x[L]) break;
					t -= (y - x[L]), y = x[L];
				}
				int l = 1, r = L, p = -1;
				while (l <= r) {
					int mid = (l + r) >> 1;
					if (ask(1, mid, L) <= b + s[L]) r = mid - 1;
					else l = mid + 1, p = mid;
				}
				if (p == -1) {
					if (y - x[1] >= t) {
						int l = 1, r = L, ret = -1;
						while (l <= r) {
							int mid = (l + r) >> 1;
							if (y - x[mid] <= t) r = mid - 1, ret = mid;
							else l = mid + 1;
						}
						b += s[L] - s[ret - 1];
					} else b += s[L];
					break;
				}
				if (y - x[p] >= t) {
					int l = p + 1, r = L, ret = -1;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (y - x[mid] <= t) r = mid - 1, ret = mid;
						else l = mid + 1;
					}
					if (ret > 0) b += s[L] - s[ret - 1];
					break;
				}
				if (L ^ p) ok = 0;
				else {
					if (ok) break;
					ok = 1;
				}
				b += s[L] - s[p], t -= (y - x[p]), L = p, y = x[p], dir *= -1;
			}
		}
		cout << b << (o == q ? "\n" : " ");
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T;
	while (T--) solve();
	return 0;
}
