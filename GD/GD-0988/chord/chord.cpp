
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll gcd(ll x, ll y) {
	if(y > x) swap(x, y);
	while(y > 0) {
		ll temp = x;
		x = y;
		y = temp % y;
	}
	return x;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		ll a, b;
		cin >> a >> b;
		if(a > b) swap(a, b);
		if(a == b) {
			cout << a << "\n";
			continue;
		}
		ll gm = gcd(a, b);
		ll lcmab = (a * b) / gm;
		ll xm = lcmab - b;
		ll ans = lcmab;
		for(int x = 0; x <= min(xm, 100000LL); x++) {
			if(x > (ans - b)) break;
			ll g = gcd(a + x, b + x);
			ll q = (a + x) * (b + x);
			ans = min(ans, q / g);
		}
		cout << ans << "\n";
	}
	return 0;
}

