#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, _, n, m, k;

int qry (int x, int y) {
	int res = 1e18;
	for (int i = 1; i * i <= x; i++) 
		if (x % i == 0 && i > y) res = min (res, i * (x / i + 1));
	for (int i = sqrt (x); i > 0; i--) 
		if (x % i == 0 && x / i > y) res = min (res, (x / i) * (i + 1));
	return res;
}

int qry2 (int x, int y) {
	int res = 1e18;
	for (int i = 1; i * i <= x; i++) {
		if (x % i) continue;
		int p1 = i, p2 = x / i;
		int k1 = (y + p1 - 1) / p1;
		int k2 = (y + p2 - 1) / p2;
		res = min (res, p1 * (k1 + p2) * k1 / __gcd (k1, k1 + p2));
		res = min (res, p2 * (k2 + p1) * k2 / __gcd (k2, k2 + p1));
	}
	return res;
}

signed main () {
	ios::sync_with_stdio (false);
	cin.tie (nullptr);
	cout.tie (nullptr);
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	cin >> c >> _;
	while (_--) {
		cin >> n >> m;
		if (n > m) swap (n, m);
		k = m - n;
		if (m % n == 0) { cout << m << "\n"; continue; }
		if (k == 1) { cout << n * m << "\n"; continue; }
		if (k > n) cout << qry (k, n) << "\n";
		else cout << qry2 (k, n) << "\n";
	}
	return 0;
}