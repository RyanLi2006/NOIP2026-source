// SN-0093 Â·¶°Ïè
// NOIP 2026 RP++
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int INF32 = INT_MAX; const ll INF64 = LLONG_MAX;
const int MAXN = 1e6 + 10;

ll gcd(ll a, ll b) {
	if (!b) {
		return a;
	}
	return gcd(b, a % b);
}
ll exgcd(ll a, ll b, ll &x, ll &y) {
	if (!b) {
		x = 1, y = 0;
		return a;
	}
	ll d = exgcd(b, a % b, y, x);
	y -= (a / b) * x;
	return d;
}
ll lcm(ll a, ll b) {
	return a * b / gcd(a, b);
}
void solve(int _ca) {
	ll a, b;
	cin >> a >> b;
	if (a < b) swap(a, b);// a >= b;
	
	ll c = a - b;
	if (!c) {
		cout << a << '\n';
		return;
	}
	if (c == 1) {
		cout << a * b << '\n';
		return;
	}
	
	if (c <= 1e9) {
		ll ans = lcm(a, b);
		for (ll x = 1; x <= c; x++) {
//			cout << "# " << gcd(a + x, c) << endl;
			ans = min(ans, lcm(a + x, b + x));
		}
		cout << ans << '\n';
		return;
	}
	
//	ll n = 0, m = 0, t = 0, x = 0;
//	ll d1 = exgcd(a, b, n, m); m = -m;
//	n = (n % (b / d1) + b / d1) % (b / d1), m = (m % (a / d1) + a / d1) % (a / d1);
	
//	x = d1 / (m - n);
//	cout << d1 << " " << n << " " << m << endl;
//	return;
	
//	for (; t <= 100; t++) {
//		ll p = t * d1 / (m - n);
//		if (p * (m - n) == t * d1) {
//			x = p;
//			break;
//		}
//	}
//	
//	cout << lcm(a + x, b + x) << '\n';
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0), cout.tie(0);

//	ll n = 0, m = 0, a = 22220, b = 444444;
//	exgcd(a, b, n, m);
//	cout << (n * a + m * b == gcd(a, b)); 
//	return 0;

	int c, t;
	cin >> c >> t;
	while (t--) solve(c);
	return 0;
}

