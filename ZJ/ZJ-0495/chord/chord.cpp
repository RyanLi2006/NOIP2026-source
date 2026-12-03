#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll gcd(ll a, ll b) {
	if (!b) return a;
	return gcd(b, a % b);
}
ll lcm(ll a, ll b) {
	return a / gcd(a, b) * b;
}

int c, t;
ll a, b;

int main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t --) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b) swap(a, b);
		ll ans = -1, d = b - a, k = -1;
		if (a * 2 >= b) {
			k = ceil(1.0 * a / d);
			ans = k * (k + 1) * d;
		} else {
			for (int i = d / a; i >= 1; i --)
				if (d % i == 0) {
					k = i;
					break;
				}
			ans = d / k + d;
		}
		cout << ans << '\n';
	}
	return 0;
}