#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll INF = 1e18;

void solve1() {
	int n, q; cin >> n >> q;

	vector<ll> A(n + 2), x(n + 2);

	for (int i = 1; i <= n; i++) cin >> A[i];

	x[0] = -INF, x[n + 1] = INF;
	for (int i = 1; i <= n; i++) cin >> x[i];

	while (q--) {
		vector<ll> a = A;
		vector<int> vis(n + 2);

		ll b, y, r;
		cin >> b >> y >> r;

		int idx = lower_bound(x.begin(), x.end(), y) - x.begin() - 1;

		bool flag = true;

		while (r) {
			if (flag) {
				if (idx == n) break;

				ll nextDist = x[idx + 1] - y;
				
				y += min(r, nextDist);
				r -= min(r, nextDist);

				if (y == x[idx + 1]) {
					idx = idx + 1;
					vis[idx]++;
					if (b >= a[idx]) b += a[idx], a[idx] = 0;
					else {
						if (vis[idx] == 2) break;
						else flag = false;
					}
				} else {
					break;
				}
			} else {
				if (idx == 1) break;

				ll nextDist = y - x[idx - 1];

				y -= min(r, nextDist);
				r -= min(r, nextDist);

				if (y == x[idx - 1]) {
					idx = idx - 1;
					if (b >= a[idx]) b += a[idx], a[idx] = 0;
					else {
						if (vis[idx] == 2) break;
						else flag = true;
					}
				} else {
					break;
				}
			}
		}	

		cout << b << ' ';
	}	
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int c, T; cin >> c >> T;

	while (T--) {
		solve1();
		cout << '\n';
	}

	return 0;
}
