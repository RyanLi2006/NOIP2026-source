#include <iostream>
#include <climits>
using namespace std;
typedef long long ll;
int c, t;
ll a, b, cha, bei;
bool ispri(ll x) {
	if (x == 2) return 1;
	for (int i = 2; i * i <= x; i++)
		if (x % i == 0) return 0;
	return 1;
}
ll re(int x) {
	ll a1, b1;
	bei = ll(a / x) + 1;
	a1 = x * bei;
	b1 = a1 - a + b;
	return a1 / x * b1;
}
ll gcd(ll a, ll b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}
ll lcm(ll a, ll b) {
	return a / gcd(a, b) * b;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		scanf("%lld%lld", &a, &b);
		if (a > b) swap(a, b);
		cha = b - a;
		ll ans = lcm(a, b);
		if(b % a == 0) ans = min(ans, b);
		else if (b - a == 1) ans = min(ans, a * b);
		else if (ispri(cha)) {
			bei = ll(a / cha) + 1;
			ans = min(ans, cha * bei * (bei + 1));
		}
		else {
			for (int i = 1; i * i <= cha; i++) {
				if (cha % i) continue;
				ans = min(ans, min(re(i), re(cha / i)));
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}
