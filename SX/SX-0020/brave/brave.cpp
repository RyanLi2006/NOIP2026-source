#include <bits/stdc++.h>
using ll = long long;
using namespace std;
ll c, t;
const int N = 5e5+5;
ll n, q;
ll x[N];
ll a[N];
ll b, y, r;
ll pre, nxt;

inline void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	x[0] = LLONG_MIN;
	nxt = LLONG_MAX;
	ll op = 1;
	if (1) {
		while (q--) {
			cin >> b >> y >> r;
			pre = x[0];
			op = 1;
			nxt = LLONG_MAX;
			for (int i = 1; i <= n; i++) {
				if (x[i - 1] < y && x[i] > y) {
					pre = i - 1;
					nxt = i;
					break;
				}
			}
			if (nxt == LLONG_MAX) {
				if (q != 0)
					cout << b << " ";
				else
					cout << b;
				continue;
			}
			while (1) {

				if (op == 1) {
					if (nxt == LLONG_MAX)
						break;
					if (a[pre] > b && a[nxt] > b)
						break;
					if (r - (x[nxt] - y) >= 0) {
						if (b >= a[nxt]) {
							r = r - (x[nxt] - y);
							y = x[nxt];
							b += a[nxt];

							if (nxt < n)
								nxt++;
							else
								nxt = LLONG_MAX;
						} else {
							op = 2;
							r = r - (x[nxt] - y);
							y = x[nxt];
						}
					} else {
						break;

					}
				} else {
					if (pre == LLONG_MIN)
						break;
					if (a[pre] > b && a[nxt] > b)
						break;
					if (r - abs(x[pre] - y) >= 0) {
						if (b >= a[pre]) {
							r = r - abs(x[pre] - y);
							y = x[pre];
							b += a[pre];

							if (pre > 1)
								pre--;
							else
								pre = LLONG_MIN;
						} else {
							op = 1;
							r = r - abs(x[pre] - y);
							y = x[pre];
						}
					} else {
						break;

					}
				}
			}
			if (q != 0)
				cout << b << " ";
			else
				cout << b;
		}
		cout << '\n';
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--)
		solve();
	return 0;
}