#include<bits/stdc++.h>
using namespace std;
void io() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
}

using ll = long long;
bool in(ll x, const vector<ll> v) {
	for (ll i = 0; i < (ll)v.size(); ++i) {
		if (x == v[i]) return i + 1;
	}
	return 0;
}

const ll MX = 5e5 + 10;
ll n, q, a[MX], x[MX], vis[MX];
struct qry {
	ll b, y, r;
} z[MX];

void read() {
	cin >> n >> q;
	for (ll i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	a[n + 1] = -1e18;
	for (ll i = 1; i <= n; ++i) {
		cin >> x[i];
	}
	x[n + 1] = -1e18;
	for (ll i = 1; i <= q; ++i) {
		cin >> z[i].b >> z[i].y >> z[i].r;
	}
	z[q + 1].b = z[q + 1].y = z[q + 1].r = -1e18;
}

struct ST {
	ll st[MX][22], lg[MX];
	void init() {
		lg[0] = -1;
		for (ll i = 1; i <= n; ++i) {
			st[i][0] = a[i];
			lg[i] = lg[i / 2] + 1;
		}
		for (ll j = 1; 1 << j <= n; ++j) {
			for (ll i = 1; i + (1 << j) - 1 <= n; ++i) {
				st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
			}
		}
	}
	ll qq(ll l, ll r) {
		ll k = lg[r - l + 1];
		return max(st[l][k], st[r - (1 << k) + 1][k];
	}
}qqq;

ll find_nxt(ll y, ll d, ll lll = -1, ll rrr = -1) {
	if (d == 1) {
		if (rrr == -1) {
			return upper_bound(x + 1, x + n + 1, y) - x;
		}
		return upper_bound(x + rrr + 1, x + n + 1, y) - x;
	}
	if (d == -1) {
		if (lll == -1) {
			return lower_bound(x + 1, x + n + 1, y) - x - 1;
		}
		return lower_bound(x + 1, x + lll, y) - x - 1;
	}
	return -1e9;
}

ll find_qq(ll nx, ll d) {
	if (d == 1) {
		ll l = nx, r = 
	}
}
void solve() {
	read();
	a[0] = 0;
	qqq.init();
	for (ll i = 1; i <= n; ++i) {
		a[i] += a[i - 1];
	}
	
	for (ll t = 1; t <= q; ++t) {
		ll d = 1, p = 0, b = z[t].b, y = z[t].y, r = z[t].r, lll = -1, rrr = -1;
		for (ll i = 1; i <= n; ++i) vis[i] = 0;
		ll bbb0 = 0, bbb1 = 0, bbb2 = 0;
		while (p < r) {
			if (b > 1e9) break;
			ll nx = find_nxt(y, d, lll, rrr);
			if (nx == n + 1 || nx == 0) break;
			p += abs(x[nx] - y);
			if (p > r) break;
			y = x[nx];
			if (!vis[nx]) {
				if (b >= a[nx] - a[nx - 1]) {
					b += a[nx] - a[nx - 1];
					vis[nx] = 1;
					if (lll == -1) {
						lll = rrr = nx;
					}
					else {
						lll = min(lll, nx);
						rrr = max(rrr, nx);
					}
				}
				else {
					d = -d;
					bbb2 = bbb1;
					bbb1 = bbb0;
					bbb0 = nx;
					if (bbb0 == bbb2) break;
				}
			}
		}
		if (b > 1e9) {
			if (d == 1) {
				if (rrr == -1) rrr = find_nxt(y, -d);
				ll dddx = find_nxt(y + r - p + 1, -d);
				b += a[dddx] - a[rrr];
			}
			else if (d == -1) {
				if (lll == -1) lll = find_nxt(y, d);
				ll dddx = find_nxt(y - r + p - 1, -d);
				b += a[lll - 1] - a[dddx - 1];
			}
		}
		cout << b << (t < q ? ' ' : '\n');
	}
}


int main() {
	io();
	ll c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}

	return 0;
}
