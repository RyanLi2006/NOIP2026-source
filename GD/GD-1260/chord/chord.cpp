#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a, b;
ll ans;

ll gcd(ll a, ll b) {
	if (a == 0)
		return b;
	return gcd(b % a, a);
}

void solve() {
	scanf("%lld%lld", &a, &b);
	ans = 1ll * a * b / gcd(a, b);
	for (ll i = 1; i * i <= abs(a - b); i++)
		if (abs(a - b) % i == 0) {
			ans = min(ans, (1ll * (a / i) * (b / i) + (a / i) + (b / i) + 1) * i);
			ll t = abs(a - b) / i;
			ans = min(ans, (1ll * (a / t) * (b / t) + (a / t) + (b / t) + 1) * t);
		}
	printf("%lld\n", ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ll c, t;
	scanf("%lld%lld", &c, &t);
	while (t--)
		solve();
} 
