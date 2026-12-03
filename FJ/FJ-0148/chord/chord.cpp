#include<bits/stdc++.h>

using namespace std;
using ll = long long;

int c, t;
ll a, b, d;
vector<ll> f;

void test() {
	vector<ll> {}.swap(f);
	ll ans = LLONG_MAX;
	cin >> a >> b;
	if (a <= b)	swap(a, b);
	if (a == b) {
		cout << a << "\n";
		return;
	}
	d = a - b;
	for (ll i = 1; i * i <= d; i ++)
		if (d % i == 0) {
			if (i * i == d)	f.emplace_back(i);
			else f.emplace_back(i), f.emplace_back(d / i);
		}
	for (ll i : f) {
		ll x = (i - a % i ) % i;
		ll ia = a + x, ib = b + x;
		ans = min (ans, ia * ib / i);
	}
	cout << ans << "\n";
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> c >> t;
	while(t--) test();
	
	return 0;
}
