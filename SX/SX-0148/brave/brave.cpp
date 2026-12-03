#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a[500005], x[500005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	ll c, T;
	cin >> c >> T;
	while (T--) {
		ll n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		while (q--) {
			ll w, xx, t, b = 0;
			cin >> w >> xx >> t;
			ll r = lower_bound(x + 1, x + n + 1, xx) - x, l = r - 1, f = 1;
			while (t >= 0) {
				if (f == 1) {
					if (r > n)
						break;
					t -= x[r] - xx;
					if (t < 0)
						break;
					xx = x[r];
					if (w >= a[r])
						w += a[r], r++;
					else {
						f = 0;
						if (w < a[l])
							break;
					}
					if (r > n)
						break;
				} else {
					if (l < 1)
						break;
					t -= xx - x[l];
					if (t < 0)
						break;
					xx = x[l];
					if (w >= a[l])
						w += a[l], l--;
					else {
						f = 1;
						if (w < a[r])
							break;
					}
					if (l < 1)
						break;
				}
			}
			if (b == 0 && q > 0)
				cout << w << " ";
			else
				cout << w;
		}
		cout << "\n";
	}
	return 0;
}
