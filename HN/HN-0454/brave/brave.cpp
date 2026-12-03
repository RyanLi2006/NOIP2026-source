#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAXN = 5e5 + 10;
const ll INF = 4e18;

struct ST {
	ll f[20][MAXN];
	void init(int n, ll *a, bool flag) {
		for (int i = flag; i <= n; i++) f[0][i] = a[i];
		for (int k = 1; k <= __lg(n); k++) {
			for (int i = flag; i + (1 << k - 1) <= n; i++) {
				f[k][i] = max(f[k - 1][i], f[k - 1][i + (1 << k - 1)]);
			}
		}
	}
	ll get(int l, int r) {
		int k = __lg(r - l + 1);
		return max(f[k][l], f[k][r - (1 << k) + 1]);
	}
} Spre, Ssuf;

ll c, n, q, a[MAXN], b[MAXN], pos[MAXN], pre[MAXN], suf[MAXN], d[MAXN];

int findl(ll x, int R) {
	int r = R, l = 0;
	while (l < r) {
		int mid = l + r + 1 >> 1;
		Ssuf.get(mid, R) > x ? l = mid : r = mid - 1;
	}
	return l;
}

int findr(ll x, int L) {
	int l = L, r = n + 1;
	while (l < r) {
		int mid = l + r >> 1;
		Spre.get(L, mid) > x ? r = mid : l = mid + 1;
	}
	return l;
}

void Solve() {
	cin >> n >> q;
	if (c >= 15 && c <= 17) {
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
			b[i] = a[i] - pre[i - 1];
		}
		for (int i = 1; i <= n; cin >> pos[i++]);
		b[n + 1] = INF;
		Spre.init(n + 1, b, 1);
		for (ll y, x, r; q--; ) {
			cin >> x >> y >> r;
			int kr = findr(x, 1) - 1;
			if (pos[kr] - y <= r) cout << x + pre[kr] << ' ';
			else {
				int mr = upper_bound(pos + 1, pos + kr + 1, y + r) - pos - 1;
				cout << x + pre[mr] << ' ';
			}
		}
		cout << '\n';
		return;
	}
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	suf[n + 1] = 0;
	for (int i = n; i >= 1; i--) suf[i] = suf[i + 1] + a[i];
	for (int i = 1; i <= n; i++) {
		b[i] = a[i] - pre[i - 1];
		d[i] = a[i] - suf[i + 1];
	}
	b[n + 1] = d[0] = INF;
	Spre.init(n + 1, b, 1), Ssuf.init(n, d, 0);
	for (int i = 1; i <= n; cin >> pos[i++]);
	for (ll x, y, tim; q--; ) {
		cin >> x >> y >> tim;
		int now = lower_bound(pos + 1, pos + n + 1, y) - pos;
		ll ans = x;
		for (int l = now - 1, r = now, cur = y, cnt = 0; ; cnt = 0) {
			int kr = findr(ans - pre[r - 1], r);
			if (kr == n + 1) {
				if (pos[n] - cur <= tim) ans += pre[n] - pre[r - 1];
				else {
					int mr = upper_bound(pos + 1, pos + n + 1, cur + tim) - pos;
					if (mr > r) ans += pre[mr - 1] - pre[r - 1];
				}
				break;
			}
			cnt += kr == r;
			if (pos[kr] - cur <= tim) {
				tim -= pos[kr] - cur;
				ans += pre[kr - 1] - pre[r - 1];
				r = kr, cur = pos[kr];
			} else {
				int mr = upper_bound(pos + 1, pos + kr, cur + tim) - pos;
				if (mr > r) ans += pre[mr - 1] - pre[r - 1];
				break;
			}
			int kl = findl(ans - suf[l + 1], l);
			if (kl == 0) {
				if (cur - pos[1] <= tim) ans += pre[l];
				else {
					int ml = lower_bound(pos + 1, pos + n + 1, cur - tim) - pos;
					if (ml <= l) ans += pre[l] - pre[ml - 1];
				}
				break;
			}
			cnt += kl == l;
			if (cnt == 2) break;
			if (cur - pos[kl] <= tim) {
				tim -= cur - pos[kl];
				ans += pre[l] - pre[kl];
				l = kl, cur = pos[kl];
			} else {
				int ml = lower_bound(pos + kl + 1, pos + n + 1, cur - tim) - pos;
				if (ml <= l) ans += pre[l] - pre[ml - 1];
				break;
			}
		}
		cout << ans << ' ';
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	for (cin >> c >> T; T--; Solve());
	return 0;
}
/*
6 6
30 8 30 2 1 1
-6 -4 -2 0 2 4
22 -5 2
22 -5 3
22 -5 4
21 -5 1000
22 -5 1000
23 -5 1000
*/