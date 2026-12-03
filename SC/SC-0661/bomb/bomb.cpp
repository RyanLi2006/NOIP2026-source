#define ll long long
#define N 500005
#define _up(i, a, b, c) for(ll i = a; i <= b; i += c)
#define up(i, a, b) _up(i, a, b, 1)
#define _dn(i, a, b, c) for(ll i = a; i >= b; i -= c)
#define dn(i, a, b) _dn(i, a, b, 1)
ll c, t, n, q, a[N], ta[N], x[N];
ll d, b[N], y[N], r[N], s[N], p[N], k[N];
ll now, le, ri;
ll t1[4 * N];
ll t2[4 * N];
/*
bj,yj,rj，分别表示第 j 次挑战开始的攻击力和坐标，以及该次挑战的时长。
le, ri 维护清空的左右端点
*/
#include <bits/stdc++.h>
using namespace std;

void bd(ll v, ll l, ll r) {
	if (l == r) {
		t1[v] = p[l], t2[v] = k[l];
		return;
	}
	bd(v << 1, l, (l + r) >> 1);
	bd(v << 1 | 1, 1 + ((l + r) >> 1), r);
	t1[v] = max(t1[v << 1], t1[v << 1 | 1]);
	t2[v] = max(t2[v << 1], t2[v << 1 | 1]);
}

ll qry(ll v, ll l, ll r, ll L, ll R) {
	if (l > R || r < L) return 0;
	if (l >= L && r <= R) return t1[v];
	return max(qry(v << 1, l, (l + r) >> 1, L, R), qry(v << 1 | 1, 1 + ((l + r) >> 1), r, L, R));
}

ll qry2(ll v, ll l, ll r, ll L, ll R) {
	if (l > R || r < L) return 0;
	if (l >= L && r <= R) return t2[v];
	return max(qry2(v << 1, l, (l + r) >> 1, L, R), qry2(v << 1 | 1, 1 + ((l + r) >> 1), r, L, R));
}

ll solve(ll o) {
	/* 在ri右找到第一个t 使得b-s[ri]<p[t] */
	ll L, R;
	L = ri + 1, R = n;
	while (L < R) {
		ll mid = (L + R) >> 1;
		if (qry(1, 1, n, L, mid) > o) R = mid;
		else L = mid + 1;
	}
	return L;
}

ll solve2(ll o) {
	/* 在le左找到第一个t 使得b-s[ri]<p[t] */
	ll L, R;
	L = 1, R = le - 1;
	while (L < R) {
		ll mid = (L + R) >> 1;
		if (qry(1, 1, n, mid, R) > o) L = mid;
		else R = mid - 1;
	}
	return L;
}

void init() {
	cin >> c >> t;
	up (_t, 1, t) {
		memset(t1, 0, sizeof t1), memset(t2, 0, sizeof t2);
		cin >> n >> q;
		up (i, 1, n) cin >> a[i];
		up (i, 1, n) cin >> x[i];
		up (i, 1, q) cin >> b[i] >> y[i] >> r[i];
		up (i, 1, n) s[i] = s[i - 1] + a[i];
		up (i, 1, n) p[i] = a[i] - s[i - 1];
		up (i, 1, n) k[i] = a[i] + s[i];
		bd(1, 1, n);
		up (i, 1, q) {
			ll tmp = upper_bound(x + 1, x + n + 1, y[i]) - x;
			le = tmp, ri = tmp - 1, now = b[i];
			if (y[i] > x[n]) {
				cout << b[i] << ' ';
				continue;
			}
			d = 1;
			while (r[i] > 0) {
				if (d == 1) {
					ll t = solve(now - s[ri]);
					if (t - y[i] > r[i]) {
						t = lower_bound(x + 1, x + n + 1, y[i] + r[i]) - x;
						now += s[t] - s[ri];
						break;
					} else {
						r[i] -= x[t] - y[i];
						y[i] = x[t];
						d = -1;
						now += s[t - 1] - s[ri];
						ri = t - 1;
					}
				} else {
					ll t = solve2(now + s[le - 1]);
					if (y[i] - t > r[i]) {
						t = upper_bound(x + 1, x + n + 1, y[i] - r[i]) - x;
						now += s[le - 1] - s[t];
						break;
					} else {
						r[i] -= y[i] - x[t];
						y[i] = x[t];
						d = 1;
						now += s[le - 1] - s[t];
						le = t + 1;
					}
				}
			}
			cout << now << ' ';
		}
		cout << '\n';
	}
}

int main() {
//	freopen("brave.in", "r", stdin);
//	freopen("brave.out", "w", stdout);
//	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	init();
	return 0;
}

/*
0 1
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
*/