#include <bits/stdc++.h>
#define int long long
#define r(x) for (int i = 1; i <= x; i++)
#define rep(i, a, b) for (int i = a; i <= b; i++)
#define reb(i, a, b) for (int i = a;  i >= b; i--)
using namespace std;

int c, t, a, b;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		int ans = a * b / __gcd(a, b), dif = b - a;
		vector<int> p;
		for (int i = 1; i * i <= dif; i++)
			if (dif % i == 0) p.push_back(i), p.push_back(dif / i);
		sort(p.begin(), p.end());
		int sz = unique(p.begin(), p.end()) - p.begin();
		rep(i, 0, sz - 1) {
			int ele = p[i], x = (ele - a % ele) % ele;
			ans = min(ans, (a + x)  * (b + x) / __gcd(a + x, b + x));
		}
		cout << ans << "\n";
	}
	return 0;
}
