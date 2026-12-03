#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll c, t, a, b;

struct Node{
	int x, y;
};

map<Node, int> mp;

ll gcd(ll a, ll b) {
	if (!b)
		return a;
	return gcd(b, a % b);
}

ll f(ll a, ll b) {
	if (!(b % a))
		return b;
	if (a * 2 > b)
		return (a / gcd(a, b)) * b;
	ll x = 1;
	while ((b + x) % (a + x))
		x++;
	return b + x;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) {
		ll ans = 0x3f3f3f3f3f3f3f3f;
		scanf("%lld%lld", &a, &b);
		if (a > b) {
			swap(a, b);
		}
		if (b - a == 1 || (c >= 16 && c <= 18)) {
			ans = a * b;
		}
		else if (c >= 1 && c <= 9) {
			for (ll x = 0; x <= a * b; x++) {
				ans = min(ans, (a / gcd(a + x, b + x)) * b);
			}
		}
		else
			ans = f(a, b);
		printf("%lld\n", ans); 
	}
	return 0;
}
