#include<bits/stdc++.h>
#define int long long
using namespace std;
#define N 200005
vector<int>v;
int cid, T, n, m, ans, a, b, inf = 2e18;
void ysfj (int x) {
	v.clear();
	for (int i = 1; i * i <= x; i++) if (x % i == 0) {v.emplace_back (i); if (i * i != x) v.emplace_back (x / i);}
}
signed main() {
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	ios::sync_with_stdio (0);
	cin.tie (0), cout.tie (0);
	cin >> cid >> T;
	while (T--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b) { swap (a, b); }
		ysfj (b - a), ans = inf;
		for (int x : v) {
			int c = (b / x + ((b % x) ? 1 : 0) ) * x - b;
			ans = min (ans, (a + c) * (b + c) / __gcd (b - a, b + c) );
		}
		cout << ans << '\n';
	}
	return 0;
}