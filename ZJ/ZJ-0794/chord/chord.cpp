#include <bits/stdc++.h>

#define int long long
#define DB double
#define PII pair <int, int>

#define fr(x, y, z) for (int x = y; x <= z; x ++ )
#define dfr(x, y, z) for (int x = y; x >= z; x -- )

using namespace std;

const int N = 0;
int c, t;
int x, y;

inline int solve(int x, int y, int gcd) {
	int add = gcd - x % gcd;
	if (add == gcd) add = 0;
	return (x + add) * (y + add) / gcd;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin >> c >> t;
	while (t -- ) {
		cin >> x >> y;
		
		if (x > y) swap(x, y);
		if (x == y) {
			cout << x << '\n';
			continue;
		}
		
		int diff = y - x, res = (int)2e18;
		fr (i, 1ll, diff / i) {
			if (diff % i) continue;
			res = min(res, solve(x, y, i));
			res = min(res, solve(x, y, diff / i));
		}
		
		cout << res << '\n';
	}

	return 0;
}

// 100
