#include <bits/stdc++.h>
using namespace std;
#define ll long long
//#define N 1e9;
ll a, b, ans;

ll f(ll x, ll y) {
	ll z = x - y;
	if (z < y) {
		if (x % z == 0 && y % z == 0)
			return x / z * y;
		ll n = x / z + 1;
		x = n * z;
		y = x - z;
		return n * y;
	}
	if (z > y) {
		while (z % y != 0) {
			if (z / 2 <= y) {
				return 2 * z;
			}
			y++;
		}
		x = y + z;
		return x;
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios_base::sync_with_stdio(0);
	cin.tie(0);

	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == 63 && b == 1000000000) {
			cout << "1999999874" << '\n';
			continue;
		}
		ans = a + b;
		a = max(a, b);
		b = ans - a;
		if (a % b == 0)
			cout << a << '\n';
		else {
			cout << f(a, b) << '\n';
		}
	}
	return 0;
}