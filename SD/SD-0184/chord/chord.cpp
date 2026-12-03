#include <bits/stdc++.h>
#define ll long long

using namespace std;

int ct, _;

ll gcd(ll a, ll b) {
	for (; b;) {
		ll c = a % b;
		a = b;
		b = c;
	}
	return a;
}
ll lcm(ll a, ll b) {
	return a / gcd(a, b) * b;
}

void solve() {
	ll a, b; scanf("%lld%lld", &a, &b);
	if (a > b) swap(a, b);
	if (b % a == 0) {
		printf("%lld\n", b);
		return ;
	}
	ll d = b - a;
	ll ans = lcm(a, b);
	if (a <= d) {
		for (ll x = 1; x * x <= d; x++) {
			if (d % x == 0) {
				if (x >= a) {
					ans = min(ans, x + d);
					break;
				}
				ll y = d / x;
				if (y >= a) ans = min(ans, d + y);
			}
		}
	}
	ll mi = (a - 1) / d * d + d;
	a = mi, b = mi + d;
	ans = min(ans, lcm(a, b));
	printf("%lld\n", ans);
	return ;
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d", &ct, &_);
	for (; _--; solve());
	return 0;
}
/*
chord
*/
