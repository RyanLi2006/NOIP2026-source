#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c, t;
ll a, b;
ll get(ll a, ll b) {
	if (a == 0) return b;
	return get(b % a, a);
}
vector <ll> ys;
void getys(int num) {
	for (int i = 2; i * i <= num; ++i) {
		if (num % i == 0) {
			ys.push_back(i);
			if (i * i < num) ys.push_back(num / i);
		}
	}
	ys.push_back(num);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		if (a > b) swap(a, b);
		if (b - a == 1) {
			cout << a * b << "\n";
			continue;
		}
		ll ans = a / get(a, b) * b;
		ys.clear();
		getys(b - a);
		for (int i = 0; i < ys.size(); ++i) {
			if (a % ys[i] == 0) continue;
			ll c = (a / ys[i] + 1) * ys[i], d = c - a + b;
			ans = min(ans, c / get(c, d) * d);
		}
		cout << ans << "\n";
	}
	return 0;
}

