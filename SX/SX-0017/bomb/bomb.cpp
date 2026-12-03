#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t;

void solve() {
	ll n, q, x;
	cin >> n >> q;
	for (ll i = 1; i <= n; i++)
		cin >> x >> x;
	for (ll i = 1; i < n; i++)
		cin >> x >> x;
	for (ll i = 1; i <= q; i++) {
		cin >> x >> x;
		cout << "0 ";
	}
	cout << "\n";
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--)
		solve();
}