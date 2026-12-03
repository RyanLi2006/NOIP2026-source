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


void bf() {
	read();
	
	for (ll t = 1; t <= q; ++t) {
		ll d = 1, p = 1, b = z[t].b, y = z[t].y, r = z[t].r;
		for (ll i = 1; i <= n; ++i) vis[i] = 0;
		while (p <= r) {
			y += d;
			ll id = lower_bound(x + 1, x + n + 1, y) - x;
			if (x[id] == y && !vis[id]) {
				if (b >= a[id]) {
					b += a[id];
					vis[id] = 1;
				}
				else {
					d = -d;
				}
			}
			++p;
		}
		cout << b << (t < q ? ' ' : '\n');
	}
}

ll bbb[MX]; // gained att
void sC() {
	read();
	bbb[0] = 0;
	for (ll i = 1; i <= n; ++i) {
		bbb[i] = bbb[i - 1];
		a[i] -= bbb[i];
		bbb[i] += bbb[i] + a[i];
		if (i > 1 && a[i] <= a[i - 1]) {
			a[i] = a[i - 1];
		}
	}
	
	for (ll t = 1; t <= q; ++t) {
		ll b = z[t].b, y = z[t].y, r = z[t].r;
		ll nx = upper_bound(a + 1, a + n + 1, b) - a - 1;
		if (nx > 0 && x[nx] - y > r) {
			nx = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
		}
		cout << b + bbb[nx] << (t < q ? ' ' : '\n');
	}
}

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
void sA() {
	read();
	
	for (ll t = 1; t <= q; ++t) {
		ll d = 1, p = 0, b = z[t].b, y = z[t].y, r = z[t].r, lll = -1, rrr = -1;
		for (ll i = 1; i <= n; ++i) vis[i] = 0;
		bbb[0] = bbb[1] = bbb[2] = 0;
		while (p < r) {
			ll nx = find_nxt(y, d, lll, rrr);
			if (nx == n + 1 || nx == 0) break;
			p += abs(x[nx] - y);
			if (p > r) break;
			y = x[nx];
			if (!vis[nx]) {
				if (b >= a[nx]) {
					b += a[nx];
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
					bbb[2] = bbb[1];
					bbb[1] = bbb[0];
					bbb[0] = nx;
					if (bbb[0] == bbb[2]) break;
				}
			}
		}
		cout << b << (t < q ? ' ' : '\n');
	}
}
void sB() {
	read();
	a[0] = 0;
	for (ll i = 1; i <= n; ++i) {
		a[i] += a[i - 1];
	}
	
	for (ll t = 1; t <= q; ++t) {
		ll d = 1, p = 0, b = z[t].b, y = z[t].y, r = z[t].r;
		for (ll i = 1; i <= n; ++i) vis[i] = 0;
		ll bbb0 = 0, bbb1 = 0, bbb2 = 0, viscnt = 0;
		while (p < r) {
			if (b > 30) break;
			ll nx = find_nxt(y, d);
			if (nx == n + 1 || nx == 0) break;
			p += abs(x[nx] - y);
			if (p > r) break;
			y = x[nx];
			if (!vis[nx]) {
				if (b >= a[nx] - a[nx - 1]) {
					b += a[nx] - a[nx - 1];
					vis[nx] = 1;
					bbb[++viscnt] = nx;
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
		if (b > 30) {
			if (d == 1) {
				ll nx = find_nxt(y, d), dddx = find_nxt(y + r - p + 1, -d);
				b += a[dddx] - a[nx - 1];
				for (ll i = 1; i <= viscnt; ++i) {
					if (nx <= bbb[i] && bbb[i] <= dddx) b -= a[bbb[i]];
				}
			}
			else if (d == -1) {
				ll nx = find_nxt(y, d), dddx = find_nxt(y - r + p - 1, -d);
				b += a[nx] - a[dddx - 1];
				for (ll i = 1; i <= viscnt; ++i) {
					if (dddx <= bbb[i] && bbb[i] <= nx) b -= a[bbb[i]];
				}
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
		if (in(c, {3, 10, 11, 12})) {
			sB();
		}
		else if (in(c, {15, 16, 17})) {
			sC();
		}
		else {
			sA();
		}
	}

	return 0;
}
