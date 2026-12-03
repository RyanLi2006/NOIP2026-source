#include <bits/stdc++.h>
#define N 200005

using namespace std;

typedef long long ll;

ll a, b, t, c, T;

ll gcd(ll x, ll y) {
	if(!y) return x;
	return gcd(y, x % y);
}

void solve() {
	cin >> a >> b;
	t = a - b;
	if(t < 0) t = -t;
	ll ans = a * b / gcd(a, b);
	for(ll i = 1; i * i <= t; i++) {
		if(t % i == 0) {
			ll rr = (a - 1) / i + 1, ss = (b - 1) / i + 1;
			ans = min(ans, rr * ss * i);
			ll tt = t / i;
			rr = (a - 1) / tt + 1, ss = (b - 1) / tt + 1;
			ans = min(ans, rr * ss * tt);
		}
	}
	cout << ans << "\n";
}


int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
// Yellow - Green
