#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int a, b;
ll llgcd(ll x, ll y) {
	if (x == 0) return y;
	return llgcd(y % x, x);
}
int main() {
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		int x = min(a, b), y = max(a, b);
		int z = y - x;
		int k = z;
		ll ans = 1ll * x * y / llgcd((ll)x, (ll)y);
		if (z <= 1) {
			cout << ans << '\n';
			continue;
		}
		vector<int> vec;
		for (int i = 2; 1ll * i * i <= z; ++i) {
			while (z % i == 0) {
				vec.push_back(i); z /= i;
			}
		}
		if (z > 1) vec.push_back(z);
		for (int u : vec) {
			ll p = (x + u - 1) / u * 1ll * u;
			ll q = p + k;
			ll g = p * q / llgcd(p, q);
			ans = min(ans, g);
		}
		int siz = vec.size();
		int tot = (1 << siz);
		tot = min(tot, 500000);
		for (int o = 0; o < tot; ++o) {
			int u = 1;
			for (int pos = 0; pos < siz; ++pos) {
				if (o & (1 << pos)) {
					u *= vec[pos];
				}
			}
			ll p = (x + u - 1) / u * 1ll * u;
			ll q = p + k;
			ll g = p * q / llgcd(p, q);
			ans = min(ans, g);
		}
		cout << ans << '\n';
	}
	return 0;
}
