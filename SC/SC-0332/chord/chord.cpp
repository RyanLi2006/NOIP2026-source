#include<bits/stdc++.h>
#define int long long
#define inf 1e18
#define pb push_back
#define lson id << 1
#define rson id << 1 | 1
using namespace std;
const int N = 1e7 + 1;
vector<bool> isp(N, 1);
vector<int> p;
void init() {
	isp[1] = 0;
	for (int i = 1; i < N; i++) {
		if (isp[i]) p.pb(i);
		for (int j = 0; j < p.size() && i * p[j] < N; j++) {
			isp[i * p[j]] = 0;
			if (!(i % p[j])) break;
		}
	}
}
namespace sol1 {
	void solve(int a, int b) {
		if (a > b) swap(a, b);
		int ta = a, tb = b, x = 0, ans = a * b;
		a = b - a;
		b = ta;
		if (a > b) {
			while (a >= b + x) {
				int p = __gcd(a, b + x);
				ans = min(ans, (ta + x) * (tb + x) / p);
				x++;
			}
			cout << ans << "\n";
		} else {
			for (int i = 0; ; i++) {
				int p = __gcd(a, b + x);
				if (p != 1) {
					ans = min(ans, (ta + x) * (tb + x) / p);
					break;
				} else ans = min(ans, (ta + x) * (tb + x));
			}
			cout << ans << "\n";
		}
	}
}
namespace sol2 {
	void solve(int a, int b) {
		int ans = inf;
		for (int i = 0; i <= 100000; i++) {
			int p = __gcd(a + i, b + i);
			ans = min(ans, (a + i) * (b + i) / p);
		}
		cout << ans << "\n";
	}
}
namespace sol3 {
	void solve(int a, int b) {
		if (a > b) swap(a, b);
		int ta = a, tb = b;
		a = b - a;
		b = ta;
		cout << (ta + abs(a - b)) * (tb + abs(a - b)) / max(a, b) << "\n";
	}
}
void solve() {
	int a, b;
	cin >> a >> b;
	int p = __gcd(a, b);
	if (p == a || p == b) {
		cout << a * b / p << "\n";
		return;
	}
	if (abs(a - b) == 1) {
		cout << a * b << "\n";
		return;
	}
	if (abs(a - b) <= 10000) {
		sol1 :: solve(a, b);
		return;
	}
	if (abs(a - b) < N && isp[abs(a - b)]) {
		sol3 :: solve(a, b);
		return;
	}
	sol2 :: solve(a, b);
	return;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	int T = 1, c;
	cin >> c >> T;
	while (T--) solve();
}