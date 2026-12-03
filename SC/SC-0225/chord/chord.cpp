#include <bits/stdc++.h>

using namespace std;
using ll = long long;

vector<ll> primes;
//vector<pair<ll, ll> > getp(ll n) {
//	vector<pair<ll, ll> > p;
//	for (int i = 2; i <= n; ++i) {
//		if (!n) break;
//		ll res = 0;
//		while (n % i == 0) n /= i, ++res;
//		if (res) p.push_back({i, res});
//	}
//	return p;
//}

vector<pair<ll, ll> > getp(ll n) {
	vector<pair<ll, ll> > p;
	for (int i = 0; i < primes.size(); ++i) {
		ll pr = primes[i];
		if (pr * pr > n) break;
		if (n % pr == 0) p.push_back({pr, n / pr});
	}
	return p;
}

void clacP(int n) {
	vector<bool> not_p(n + 1);
	for (ll i = 1; i <= n; ++i) {
		if (!not_p[i]) primes.push_back(i);
		for (ll p : primes) {
			if (p * i > n) break;
			if (not_p[p * i]) break;
			not_p[p * i] = true;
		}
	}
}
void solve() {
	ll a, b;
	cin >> a >> b;
	if (a < b) swap(a, b);
	ll delta = a - b;
	if (b == 1 || delta == 1) {
		cout << a * b << '\n';
		return;
	}
//	auto pc = getp(delta);
	for (ll i = b; i <= delta; ++i) {
		if (delta % i == 0) {
			cout << i + delta << '\n';
			return;
		}
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	clacP(100000);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}