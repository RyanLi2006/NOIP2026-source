#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, a, b, del, ans;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t --) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		del = b - a;
		if (a == b) cout << a << '\n';
		else {
			ans = a * b;
			for (ll i = 1; i * i <= del; i ++)
				if (del % i == 0) {
					ll nwa = (a - 1) / i * i + i, nwb = nwa + del;
					ans = min(ans, nwa / i * nwb);
					if (i * i != del) {
						nwa = (a - 1) / (del / i) * (del / i) + del / i, nwb = nwa + del;
						ans = min(ans, nwa / (del / i) * nwb);
					}
				}
			cout << ans << '\n';
		}
	}
	return 0;
}