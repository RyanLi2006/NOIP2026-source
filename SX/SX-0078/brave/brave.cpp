#include <bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 1e6+10;

ll c, T;
ll n, m;
ll arr[N];
ll crr[N];
ll xrr[N];
ll brr[N];
ll tot;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		for (ll i = 1; i <= n; i++) {
			cin >> arr[i];
		}
		for (ll i = 1; i <= n; i++) {
			cin >> xrr[i];
		}

		while (m--) {
			ll x, sum, r;
			cin >> sum >> x >> r;
			if (r <= 5000) {
				ll f = 1;
				while (r > 0) {
					if (x > xrr[n] || (x == xrr[n] && f == 1) || (x == xrr[1] && f == -1) ) {
						break;
					}
					if (f == 1) {
						tot = upper_bound(xrr + 1, xrr + n + 1, x) - xrr;
						r -= xrr[tot] - x;
						if (r < 1)
							break;
						x = xrr[tot];
					} else if (f == -1) {
						tot--;
						r -= x - xrr[tot];
						if (r < 1)
							break;
						x = xrr[tot];
					}
					if (sum >= arr[tot]) {
						sum += arr[tot];
					} else {
						f *= -1;
					}
					//cout << sum << " " << arr[tot] << endl;
				}
				cout << sum << " ";
			}

		}
		cout << endl;
	}

	return 0;
}