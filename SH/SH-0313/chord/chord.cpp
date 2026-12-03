#include<bits/stdc++.h>
using namespace std;
void io() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
}

using ll = long long;
ll gcd(ll x, ll y) {
	if (y == 0) return x;
	return gcd(y, x % y);
}
ll lcm(ll x, ll y) {
	return x / gcd(x, y) * y;
}

void bf() {
	ll a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	ll ans = lcm(a, b);
	for (ll x = 1; x <= 3 * b; ++x) {
		ans = min(ans, lcm(a + x, b + x));
	}
	cout << ans << '\n';
}

void sA() {
	ll a, b;
	cin >> a >> b;
	cout << a * b << '\n';
}

void sB() {
	ll a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	ll ans = lcm(a, b);
	for (ll x = 1; x <= b - a + 1; ++x) {
		ans = min(ans, lcm(a + x, b + x));
	}
	cout << ans << '\n';
}

void sC() {
	ll a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	ll ans = lcm(a, b);
	ll q = b - a;
	ll x = q - a % q;
	ans = min(ans, lcm(a + x, b + x));
	cout << ans << '\n';
}

void solve() {
	ll a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	ll ans = lcm(a, b);
	for (ll i = 1; i <= sqrt(b - a) + 1; ++i) {
		if ((b - a) % i == 0) {
			ll x = i - a % i;
			ans = min(ans, lcm(a + x, b + x));
			x = (b - a) / i - a % ((b - a) / i);
			ans = min(ans, lcm(a + x, b + x));
		}
	}
	cout << ans << '\n';
}

int main() {
	io();
	
	ll t, c;
	cin >> c >> t;
	while (t--) {
		if (c <= 9) {
			bf();
		}
		else if (c <= 12) {
			sA();
		}
		else if (c <= 15) {
			sB();
		}
		else if (c <= 18) {
			sC();
		}
		else {
			solve();
		}
	}

	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
