#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5, inf = 1e18;
int cas, twt;
int n, q, a[N], x[N], ans, y, t, s[N], st[22][N], Log[N];
int lst[N], nxt[N];
inline int Sum(int l, int r) {
	return s[r] - s[l - 1];
}
inline int Max(int l, int r) {
	int k = Log[r - l + 1];
	return max(st[k][l], st[k][r - (1 << k) + 1]);
}
inline void query() {
	cin >> ans >> y >> t;
	if (y > x[n]) {
		cout << ans;
		if (q) cout << ' ';
		return ;
	}
	int lb = 0, ub = n, mid;
	while (ub - lb > 1) {
		mid = ub + lb >> 1;
		if (x[mid] > y) ub = mid;
		else lb = mid;
	}
	int r = ub, l = r - 1;
	while (t > 0) {
		if (a[l] > ans and a[r] > ans) break;
		t -= x[r] - y, y = x[r];
		if (t < 0) break;
		while (a[r] <= ans) {
			if (nxt[r] == n + 1 and y + t >= x[n]) {
				ans += Sum(r, n), t = 0;
				break;
			} else if (y + t < x[nxt[r]]) {
				int lb = r, ub = nxt[r], mid;
				while (ub - lb > 1) {
					mid = ub + lb >> 1;
					if (y + t >= x[mid]) lb = mid;
					else ub = mid;
				}
				ans += Sum(r, lb), t = 0;
				break;
			} else {
				ans += Sum(r, nxt[r] - 1);
				t -= x[nxt[r]] - y;
				y = x[nxt[r]];
				r = nxt[r];
			}
		}
		t -= y - x[l], y = x[l];
		if (t < 0) break;
		while (a[l] <= ans) {
			if (lst[l] == 0 and y - t <= x[1]) {
				ans += Sum(1, l), t = 0;
				break;
			} else if (y - t > x[lst[l]]) {
				int lb = lst[l], ub = l, mid;
				while (ub - lb > 1) {
					mid = ub + lb >> 1;
					if (y - t <= x[mid]) ub = mid;
					else lb = mid;
				}
				ans += Sum(ub, l), t = 0;
				break;
			} else {
				ans += Sum(lst[l] + 1, l);
				t -= y - x[lst[l]];
				y = x[lst[l]];
				l = lst[l];
			}
		} 
	}
	cout << ans;
	if (q) cout << ' '; 
}
inline void solve() {
	cin >> n >> q;
	Log[0] = -1;
	a[0] = a[n + 1] = inf; 
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
		Log[i] = Log[i >> 1] + 1;
		st[0][i] = a[i];
 	}
 	for (int i = 1; i <= n; i++) cin >> x[i];
 	x[n + 1] = x[n], x[0] = x[1];
 	for (int j = 1; j <= Log[n]; j++) {
		for (int i = 1; i + (1 << j) - 1 <= n; i++) {
			st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
		} 
	}
	for (int i = 1, lb, ub, mid; i <= n; i++) {
		lb = 0, ub = i;
		while (ub - lb > 1) {
			mid = ub + lb >> 1;
			if (Max(mid, i) <= 2 * a[i]) ub = mid;
			else lb = mid;
		}
		lst[i] = ub - 1;
		lb = i, ub = n + 1;
		while (ub - lb > 1) {
			mid = ub + lb >> 1;
			if (Max(i, mid) <= 2 * a[i]) lb = mid;
			else ub = mid;
		}
		nxt[i] = lb + 1;
	}
	while (q--) query();
	cout << '\n';
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> cas >> twt;
	while (twt--) solve();
}
