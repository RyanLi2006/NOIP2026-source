#include<bits/stdc++.h>
#define int long long
#define inf 2e18
#define pb emplace_back
using namespace std;
int cid, T = 1;
namespace sol1 {
	void solve() {
		int a, b;
		cin >> a >> b;
		vector<int>ans;
		int cur = max(a, b);
		for (int i = 0; i <= cur; i++) {
			ans.pb(i);
		}
		int minx = inf;
		for (auto v : ans) {
			int Gcd = __gcd(a + v, b + v);
			int cnt = (a + v) * (b + v) / Gcd;
			minx = min(minx, cnt);
		}
		cout << minx << "\n";
	}
}
namespace sol2 {
	void solve() {
		int a, b;
		cin >> a >> b;
		cout << a * b << "\n";
	}
}
namespace sol3 {
	void solve() {
		int a, b;
		cin >> a >> b;
		cout << abs(a - b) * 2 << "\n";
	}
}
namespace sol4 {
	void solve() {
		int a, b;
		cin >> a >> b;
		int cur = abs(a - b);
		vector<int>ans;
		for (int i = 1; i * i <= cur; i++) {
			if (cur % i == 0) ans.pb(i);
			if (i * i != cur) ans.pb(cur / i), ans.pb(cur / i + 1);
		}
		ans.pb(0);
		int minx = inf;
		for (auto v : ans) {
			int Gcd = __gcd(a + v, b + v);
			int cnt = (a + v) * (b + v) / Gcd;
			minx = min(minx, cnt);
		}
		cout << minx << "\n";
	}
}
inline void solve() {
	if (cid >= 1 && cid <= 9) sol1::solve();
	else if (cid >= 10 && cid <= 12) sol2::solve();
	else if (cid >= 16 && cid <= 18) sol3::solve();
	else sol4::solve();
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}