#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll c, t, a, b, ans;
/*bool isnp[10000025];
vector <ll> prime;
void init() {
	for (ll i = 2; i <= 10000000; ++ i) {
		if (!isnp[i]) {
			prime.push_back(i);
			if (i * i <= 10000000) for (ll j = i; i * j <= 10000000; ++ j) isnp[i*j] = 1;
		}
	}
}*/


inline ll gcd(ll x, ll y) { return x ? gcd(y % x, x) : y; }
void solve1() {
	ans = a / gcd(a, b) * b;
	for (int i = 1; i <= b - a; ++ i) {
		ans = min(ans, (a + i) / gcd((a + i), (b + i)) * (b + i));
		if (b + i > ans) return;
	}
	return;
}
void solve2() {
	ans = 2 * (b - a);
	return;
}
void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b); //a <= b
	if (c >= 16 && a * 2 <= b) solve2();
	else solve1();
	cout << ans << '\n';
	return;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	//init();
	cin >> c >> t;
	while (t--) solve();
	return 0;
}

