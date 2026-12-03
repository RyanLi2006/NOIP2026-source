#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a, b, c, ans;
ll gcd(ll a, ll b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}
void solve(ll x) {// ansmin
	ll l = 1, r = 1000000000, res = 1000000000;
	while (l <= r) {
		ll mid = (l + r) / 2;
		if (mid * x >= a) res = mid, r = mid - 1;
		else l = mid + 1;
	}
	if ((c / x) % res == 0) {
		ans = min(ans, c + res * x);
//		printf("%lld %lld\n", x, c + res * x);
	}
}
void Main() {
	scanf("%lld%lld", &a, &b);
	if (a == b) {
		printf("%lld\n", a);
		return;
	}
	if (a > b) swap(a, b);
	c = b - a;
	ans = a * b / gcd(a, b);
	solve(1), solve(c);
	for (int i = 2; i * i <= c; i++) {
		if (c % i == 0) solve(i), solve(c / i);
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int tt, tc;
	scanf("%d%d", &tt, &tc);
	while (tc--) Main();
	return 0;
}
