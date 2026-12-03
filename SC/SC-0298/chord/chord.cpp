#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c, t;
	cin >> c >> t;
	auto lcm = [](int a, int b) {
		return 1ll * a * b / __gcd(a, b);
	};
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		int d = b - a;
		if (__gcd(a, b) == a) {
			cout << b << '\n';
			continue;
		}
		ll ans = LLONG_MAX;
		vector<int> fac;
		for (int i = 1; i * i <= d; i++) {
			if (i * i == d) {
				fac.push_back(i);
				continue;
			}
			fac.push_back(i);
			fac.push_back(d / i);
		}
		for (size_t i = 0; i < fac.size(); i++) {
			d = fac[i];
			int c = (d - a % d) % d;
			ans = min(ans, lcm(a + c, b + c));
		}

		cout << ans << '\n';
	}
	return 0;
}