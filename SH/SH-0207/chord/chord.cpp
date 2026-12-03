#include <bits/stdc++.h>
using namespace std;
#define ll long long

int c, t;
ll a, b;
ll case1 (ll a, ll b, ll d) {
	ll x=1, t=0;
	static ll s[10005];
	for (; x*x<=d; x++) {
		if (d % x == 0) {
			s[++t] = x;
			if (x >= a) {
				return b+x-a;
			}
		}
	}
	if (t == 1) return b+d-a;
	static ll s1[10005];
	int i=1;
	for (; t; t--, i++) {
		s1[i] = d / s[t];
		if (s1[i] >= a)
			break;
	}
	return b+s1[i]-a;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		ll d = b-a;
		if (a <= d) {
			cout << case1(a, b, d) << '\n';
			continue;
		}
		if (a % d == 0) {
			cout << a / __gcd(a, b) * b << '\n';
			continue;
		}
		ll gap = d - a % d;
		a += gap, b += gap;
		ll ans = a / __gcd(a, b) * b;
		cout << ans << '\n';
	}
	return 0;
}
