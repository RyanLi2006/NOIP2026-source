#include<bits/stdc++.h>
#define rep(i, j, k) for (int i = (j); i <= (k); ++i)
#define dwn(i, j, k) for (int i = (j); i >= (k); --i)
using namespace std;
#define int long long
void solve() {
	int n, m;
	cin >> n >> m;
	if (n < m) swap(n, m);
	const int d = n-m;
	int g;
	if (!d) return cout << n << '\n', void();
	if (d < m) g = (d - (m % d)) % d;
	else {
		int mn = 1000000000000000000;
		rep(i, 1, sqrt(d)) {
			if (d % i) continue;
			if (i >= m) mn = min(i, mn);
			if (d/i >= m) mn = min(d/i, mn);
		}
		g = mn-m;		
	}
//	cerr << g << '\n';
	m += g, n += g;
//	cerr << n << ' ' << m << '\n';
	cout << n / __gcd(n, m) * m << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c, T;
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
