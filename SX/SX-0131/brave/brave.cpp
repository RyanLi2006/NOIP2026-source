#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5+10;
ll a[N], d[N];
bool vis[N];
ll c, t;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio;
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		ll n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			vis[i] == 1;
		}
		for (int i = 1; i <= n; i++) {
			cin >> d[i];
		}
		while (q--) {
			memset(vis + 1, 0, sizeof(vis + 1));
			ll b, y, r;
			cin >> b >> y >> r;
			if (y > d[n]) {
				cout << b << " ";
			} else if (y == d[n] && b >= a[n]) {
				cout << b + a[n] << " ";
			} else if (r == 1) {
				for (int i = 1; i <= n; i++) {
					if (d[i] == y && b >= a[i]) {
						b += a[i];
						break;
					}
				}
				cout << b << " ";
			} else {
				ll p = y;
				while (r >= 0 && p > d[n]) {
					int kl = 1, kr = n;
					while (kl < kr) {
						int mid = kl + kr >> 1;
						if (d[mid] > p) {
							kr = mid;
						} else {
							kl = mid + 1;
						}
					}
					if (a[kl] <= b && vis[kl] == 1) {
						b += a[kl];
						r -= d[kl] - p;
						vis[kl] = 0;
						p++;
					}
				}
				cout << b << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}