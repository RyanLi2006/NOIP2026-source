#include <bits/stdc++.h>
using namespace std;
#define int long long

int c, t;

int Lcm (int a, int b) {
	return a * b / __gcd (a, b);
}

void solve () {
	int a, b; cin >> a >> b;
	vector<int> tmp;
	if (a < b) swap (a, b);
	int res = a - b, ans = Lcm (a, b);
	for (int i = 1; i * i <= res; i++) {
		if (res % i == 0) {
			tmp.push_back (i);
			tmp.push_back (res / i);
		}
	}
	for (auto m : tmp) {
		int sum = res / m;
		int k1 = (a + m - 1) / m, k2 = (b + m - 1) / m;
		int add = max (k1, sum + k2) * m - a;
		ans = min (ans, Lcm (a + add, b + add));
	}
	cout << ans << "\n";
	return ;
}


signed main () {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	
	ios::sync_with_stdio (false);
	cin.tie (nullptr);

	cin >> c >> t;
	while (t--) solve ();
	
	return 0;
}