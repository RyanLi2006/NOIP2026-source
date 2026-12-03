#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF = 1ll << 40;
const int LOG = 20;
const int N = 500055;
int id, T;
int n, Q;
ll a[N], p[N], pre[N], suf[N], st[2][LOG][N];
int lg[N];
void clean () {
	for (int i = 1; i <= n; i++) {
		a[i] = 0ll;
		p[i] = 0ll;
	}
	suf[n + 1] = 0ll;
	p[0] = -INF;
	p[n + 1] = INF;
	return;
}
ll query (int l, int r, int tp) {
	int g = lg[r - l + 1];
	return max (st[tp][g][l], st[tp][g][r - (1 << g) + 1]);
}
void solve () {
	cin >> n >> Q;
	clean ();
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> p[i];
	}
	for (int i = n; i >= 1; i--) {
		suf[i] = suf[i + 1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		st[0][0][i] = a[i] - pre[i - 1];
		st[1][0][i] = a[i] - suf[i + 1];
	}
	for (int j = 1; j < LOG; j++) {
		for (int l = 1, r = (1 << j); r <= n; l++, r++) {
			st[0][j][l] = max (st[0][j - 1][l], st[0][j - 1][l + (1 << (j - 1))]);
			st[1][j][l] = max (st[1][j - 1][l], st[1][j - 1][l + (1 << (j - 1))]);
		}
	}
	while (Q--) {
		ll sp = 0ll, ti = 0ll, w = 0ll;
		cin >> w >> sp >> ti;
		int l = 1, r = n, nl = 0, nr = 0, best = -1;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (p[mid] > sp) {
				best = mid;
				r = mid - 1;
			} else {
				l = mid + 1;
			}
		}
		if (best == -1) {
			cout << w << " ";
			continue;
		}
		nl = best - 1, nr = best;
		int tp = 0;
		bool lst = 1;
		while (ti > 0ll) {
			tp ^= 1;
			if (tp & 1) {
				int l = nr, r = n, best = -1;
				bool lim = 0;
				while (l <= r) {
					int mid = (l + r) >> 1;
					ll nxt = p[mid];
					if (ti - (nxt - sp) < 0ll) {
						r = mid - 1;
						lim = 1;
					} else if (query (nr, mid, 0) - w + pre[nr - 1] > 0ll) {
						r = mid - 1;
						lim = 1;
					} else {
						l = mid + 1;
						best = mid;
					}
				}
				if (!lim) {
					w += pre[n] - pre[nr - 1];
					break;
				} else if (best == -1) {
					if (!lst) {
						break;
					}
					lst = 0;
					ti -= llabs (p[nr] - sp);
					sp = p[nr];
				} else {
					ti -= llabs (p[best + 1] - sp);
					sp = p[best + 1];
					lst = 1;
					w += pre[best] - pre[nr - 1];
					nr = best + 1;
				}
			} else {
				int l = 1, r = nl, best = -1;
				bool lim = 0;
				while (l <= r) {
					int mid = (l + r) >> 1;
					ll nxt = p[mid];
					if (ti - (sp - nxt) < 0ll) {
						l = mid + 1;
						lim = 1;
					} else if (query (mid, nl, 1) - w + suf[nl + 1] > 0ll) {
						l = mid + 1;
						lim = 1;
					} else {
						r = mid - 1;
						best = mid;
					}
				}
				if (!lim) {
					w += suf[1] - suf[nl + 1];
					break;
				} else if (best == -1) {
					if (!lst) {
						break;
					}
					lst = 0;
					ti -= llabs (p[nl] - sp);
					sp = p[nl];
				} else {
					ti -= llabs (p[best - 1] - sp);
					sp = p[best - 1];
					lst = 1;
					w += suf[best] - suf[nl + 1];
					nl = best - 1;
				}
			}
		}
		cout << w << " ";
	}
	cout << "\n";
	return;
}
int main () {
//	freopen ("brave10.in", "r", stdin);
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	ios::sync_with_stdio (0);
	cin.tie (0);
	cout.tie (0);
	cin >> id >> T;
	for (int i = 2; i < N; i++) {
		lg[i] = lg[i >> 1] + 1;
	}
	while (T--) {
		solve ();
	}
	return 0;
}
