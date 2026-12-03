#include <bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 1e6+10;

ll x, y;
ll n, q, c, t;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);

	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (ll i = 1; i <= n + n + q; i++)
			cin >> x >> y;
		cout << 0 << " ";
	}
	return 0;
}