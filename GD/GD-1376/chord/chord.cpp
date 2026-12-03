#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a, b, c, t, d;
ll gcd(ll a, ll b) {
	if (b == 0) return a;
	else return gcd(b, a % b);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
	cin >> a >> b;
	if (a < b) swap(a, b);
	ll ans = a / gcd(a,b) * b;
	d = a - b;
	for (int i = 1; i <= 4000; i++) {
		ll res = (a + i) / gcd(a + i, b + i) * (b + i);
		if (res < ans) {
			ans = res;
		}
	}
	if (a % d == b % d) a = a - (a % d) + d, b = b - (b % d) + d;
	cout << min(ans, a / gcd(a,b) * b) << endl;
	}
	return 0;
}
