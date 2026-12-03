#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll solve(ll a, ll b) {
	if (a == b) return a;
	if (a % b == 0) return a;
	if (b % a == 0) return b;
	if (a < b) swap(a, b);
	ll d = a - b;
	ll ans = LLONG_MAX;
	for (ll i = 1, p, x; i * i <= d; i++) {
		if (d % i) continue;
		p = i;
		x = b % p ? p * (b / p + 1) - b : 0;
		ans = min(ans, (a + x) / p * (b + x));
		p = d / i;
		x = b % p ? p * (b / p + 1) - b : 0;
		ans = min(ans, (a + x) / p * (b + x));
	}
	return ans;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	ll a, b;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		cout << solve(a, b) << "\n";
	}
	return 0;
}
