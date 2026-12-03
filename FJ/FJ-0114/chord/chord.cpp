#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, T, a, b, ans;
ll calc(ll g) {
	ll x = (g - a % g) % g;
	return (a + x) / g * (b + x);
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while (T -- ) {
		cin >> a >> b;
		if (a == b) { cout << a << "\n"; continue; }
		if (a > b) swap(a, b); ans = LONG_LONG_MAX; c = b - a;
		for (ll i = 1; i * i <= c; i ++ ) {
			if (c % i) continue;
			ans = min(ans, calc(i));
			if (i * i != c) ans = min(ans, calc(c / i));
		}
		cout << ans << "\n";
	}
}
/*
8:42
*/
