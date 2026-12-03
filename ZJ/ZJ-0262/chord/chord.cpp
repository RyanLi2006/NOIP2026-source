#include<algorithm>
#include<iostream>
#define ll long long

using namespace std;

ll Calc(ll a, ll b, ll c) {
	return ((a + c - 1) / c) * ((b + c - 1) / c) * c;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		ll a, b, ans = 1e18;
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		for (ll c = 1; c * c <= abs(a - b); c++) {
			if (abs(a - b) % c != 0) continue;
			ans = min(Calc(a, b, c), ans);
			ans = min(Calc(a, b, abs(a - b) / c), ans);
		}
		cout << ans << '\n';
	}
	return 0;
}