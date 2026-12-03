#define ll long long
#define N 500005
#define _up(i, a, b, c) for(ll i = a; i <= b; i += c)
#define up(i, a, b) _up(i, a, b, 1)
#define _dn(i, a, b, c) for(ll i = a; i >= b; i -= c)
#define dn(i, a, b) _dn(i, a, b, 1)
ll c, t, n, q, a[N], ta[N], x[N];
ll d, b, y, r;
#include <bits/stdc++.h>
using namespace std;

void init() {
	cin >> c >> t;
	up (_t, 1, t) {
		cin >> n >> q;
		up (i, 1, n) cin >> a[i];
		up (i, 1, n) cin >> x[i];
		while (q--) {
			cin >> b >> y >> r;
			d = 1;
			up (i, 1, n) ta[i] = a[i];
			while (r--) {
				y += d;
				ll o = lower_bound(x + 1, x + n + 1, y) - x;
				if ((y < x[1] && d == -1) || (y > x[n] && d == 1)) break;
				if (ta[o] > b && ta[o + 1] > b) break;
				if (x[o] == y) {
					if (b >= ta[o]) b += ta[o], ta[o] = 0;
					else d = -d;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	init();
	return 0;
}