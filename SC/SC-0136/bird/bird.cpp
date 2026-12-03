//Auth:Zhangshujun
#include<bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int, int>;
using tup = tuple<int, int, int>;
constexpr int MAXN = 5e5 + 5;
constexpr int MOD = 1e9 + 7;
int n, p, c;
//int a[MAXN];
set<vector<int>> s;
int qpow(int base, int x) {
	int res = 1;
	while (x) {
		if (x & 1) res = res * base % MOD;
		base = base * base % MOD, x >>= 1;
	}
	return res;
}
void solve() {
	s.clear();
	cin >> n >> p;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; ++i) cin >> a[i];
	s.insert(a);
	int flag = 1;
	while (flag) {
		flag = 0;
		for (auto a : s) {
			for (int i = 1; i <= n; ++i) {
				for (int l = 1; l <= i; ++l)
					for (int r = i; r <= n; ++r) {
						auto newA = a;
						for (int j = l; j <= r; ++j)
							newA[j] = i;
						if (s.find(newA) == s.end()) {
							flag = 1;
							s.insert(newA);
						}
					}
			}
		}
	}
//	cerr << "??\n";
	int ans = 0;
	for (auto a : s) {
//		for (int i = 1; i <= n; ++i) cerr << a[i] << ' ';
//		cerr << '\n';
		int res = 0;
		for (int i = 1; i <= n; ++i) res += a[i];
		(ans += qpow(p, res)) %= MOD;
//		cerr <<res << '\n';
	}
	cout << ans << '\n';
}
signed main() {
#ifndef DEBUG
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
#else
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int zhangTimSt = clock();
#endif
	int T;
	cin >> c >> T;
	while (T--) solve();


#if DEBUG
	int zhangTimEd = clock();
	cerr << "TimeUse: " << 1.0 * (zhangTimEd - zhangTimSt) / CLOCKS_PER_SEC << "s\n";
#endif
}
/*

*/