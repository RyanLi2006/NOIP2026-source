#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const ll N = 5e5 + 10, inf = 1e18;

int n, Q;
ll a[N], X[N], pre[N], need[N];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int C, _;
	cin >> C >> _;
	while (_--) {
		cin >> n >> Q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
			need[i] = max(need[i - 1], a[i] - pre[i - 1]);
		}
		for (int i = 1; i <= n; i++) {
			cin >> X[i];
		}
		X[n + 1] = inf;
		pre[n + 1] = pre[n];
		for (int i = 1; i <= Q; i++) {
			ll b, y, R;
			cin >> b >> y >> R;
			if (C >= 15 && C <= 17) {
				ll l = 1, r = n, res = 0;
				while (l <= r) {
					ll mid = l + r >> 1;
					if (b >= need[mid] && R >= X[mid] - y) {
						res = mid;
						l = mid + 1;
					} else
						r = mid - 1;
				}
				cout << b + pre[res] << ' ';
				continue;
			}
			ll fr = lower_bound(X + 1, X + n + 1, y) - X;
			ll nl = fr, nr = fr - 1;
			ll npos = y;
			int op = 1;
			if (y > X[n]) {
				cout << b << ' ';
				continue;
			}
			if (a[fr] > b) {
				op ^= 1;
				R -= X[fr] - npos;
				npos = X[fr];
			}
			while (R > 0) {
//				cerr << R << '\n';
				if (op == 1) {
					ll res = nr;
					while (res < n) {
						if (b >= a[res + 1] && X[res + 1] - npos <= R) {
							b += a[res + 1];
							R -= X[res + 1] - npos;
							npos = X[res + 1];
							res++;
						} else
							break;
					}
					if (res == nr)
						break;
					if (res == n)
						break;
					nr = res;
					R -= X[res + 1] - npos;
					npos = X[res + 1];
				} else {
					ll res = nl;
					while (res > 1) {
						if (b >= a[res - 1] && npos - X[res - 1] <= R) {
							b += a[res - 1];
							R -= npos - X[res - 1];
							npos = X[res - 1];
							res--;
						} else
							break;
					}
					if (res == nl)
						break;
					if (res == 1)
						break;
					nl = res;
					R -= npos - X[res - 1];
					npos = X[res - 1];
				}
				op ^= 1;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	
	return 0;
}
