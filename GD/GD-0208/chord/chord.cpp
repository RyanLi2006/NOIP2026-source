#include <iostream>
#include <cmath>
#include <vector>

#define ll long long

#define eb emplace_back

using namespace std;

int len;

int p[1000000];

ll ans, x, y;

vector <int> vec;

ll find (ll a, ll b) {
	if (!b) return a;
	return find (b, a % b);
}

void chk (ll z) {
	ll a = (x - 1) / z + 1, b = (y - 1) / z + 1;
	a *= z, b *= z;
	ans = min (ans, a * b / find (a, b));
}

void dfs (int pos, int now) {
	if (pos == len) return chk (now), void ();
	int pw = 1;
	dfs (pos + 1, now);
	for (int i = 1; i <= vec[pos]; ++ i) pw *= p[pos], dfs (pos + 1, now * pw);
}

int main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	ios :: sync_with_stdio (false), cin.tie (0), cout.tie (0);
	
	int c, t;
	cin >> c >> t;
	while (t --) {
		vec.clear (), len = 0;
		cin >> x >> y, ans = 1e18;
		if (x == y) {
			cout << x << '\n';
			continue;
		}
		if (x > y) swap (x, y);
		int z = y - x;
		for (int i = 2; i * i <= z; ++ i) {
			if (z % i == 0) {
				vec.eb (0), ++ len, p[len - 1] = i;
				while (z % i == 0) z /= i, ++ vec[len - 1];
			}
		}
		if (z != 1) {
			vec.eb (1);
			++ len, p[len - 1] = z;
		}
		dfs (0, 1);
		cout << ans << '\n';
	} 
	
	return 0;
}
