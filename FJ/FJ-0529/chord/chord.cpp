#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2e5 + 5;
const ll inf = 4e18;

int c, T;
ll ans, a, b;

void solve() {
	ans = inf;
	cin >> a >> b;
	if (b > a) swap(a, b);
	if (a % b == 0) {
		cout << a << '\n';
		return;
	}
	ll d = a - b;
	for (ll i = 1; i * i <= d; ++i) {
		if (d % i == 0) {
			ll g = i;
			ll tmp = (b + g - 1) / g * g;
			ll x = tmp - b;
			ans = min(ans, (a + x) * (b + x) / g);
			g = d / i;
			tmp = (b + g - 1) / g * g;
			x = tmp - b;
			ans = min(ans, (a + x) * (b + x) / g);
		}
	}
	cout << ans << '\n';
	return;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for (cin >> c >> T; T--; solve());
	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
