#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 201000;
int c;
ll a, b;

ll gcd(ll a, ll b) {
	if (!b) 
		return a;
	return gcd(b, a % b);
}
ll lcm(ll a, ll b) {
	return a / gcd(a, b) * b;
}

inline void solve() {
	scanf("%lld%lld", &a, &b);
	if (a > b) 
		swap(a, b);
	if (a == b) {
		printf("%lld\n", a);
		return;
	}
	ll x = b - a;
	ll ans = lcm(a, b);
	for (ll i = 1; i * i <= x; i++) 
		if (x % i == 0) {
			if (i >= a) {
				ll newa = i;
				ll newb = b + newa - a;
				ans = min(ans, lcm(newa, newb));
			}
			if (x / i >= a) {
				ll newa = x / i;
				ll newb = b + newa - a;
				ans = min(ans, lcm(newa, newb));
			}
		}
	ll newa = ((a + x - 1) / x) * x;
	ll newb = b + newa - a;
	ans = min(ans, lcm(newa, newb));
	printf("%lld\n", ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int tc;
	scanf("%d%d", &c, &tc);
	while (tc--) {
		solve();
	}
}

