#include <bits/stdc++.h>
#define ll long long
using namespace std;
int id, T;
ll a, b;
ll gcd (ll a, ll b) {return b ? gcd(b, a % b) : a;}
void solve () { // 100 pts
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == 1 || a == b) {
		cout << b << endl;
		return;
	}
	ll c = b - a;
	if (c < a) {
		c = (a + c - 1) / c * c, b += c - a, a = c;
		cout << a * b / gcd(a, b) << endl;
	}
	else {
		for (ll i = 2; c >= a && i * i <= c; ++i) {
			if (c % i) continue;
			while (c % i == 0 && c / i >= a) c /= i;
			if (c % i == 0) break;
		}
		b += c - a, a = c;
		cout << a * b / gcd(a, b) << endl;
	}
}
int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> id >> T;
	while (T--) solve();
	return 0;
} 
