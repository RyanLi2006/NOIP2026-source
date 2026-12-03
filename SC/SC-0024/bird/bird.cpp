/*
migrate 样题目，不同的是，这次调不出来了喵……
力尽 ma si ta nya ...
*/
#include <cassert>
#include <iostream>
#include <set>
#include <vector>
using namespace std;
#define il inline
#define cstex constexpr
#define frer(filename) assert(freopen(filename, "r", stdin))
#define frew(filename) assert(freopen(filename, "w", stdout))
using ll = int64_t;
cstex int p = 1e9 + 7;
il int qpow(int a, int b) { int c = 1; for (; b; a = ll(a) * a % p, b >>= 1) if (b & 1) c = ll(c) * a % p; return c; }
int ciallo, T, n, w; set<vector<int>> s;
il void dfs(const vector<int>& u) {
	if (s.count(u)) return; s.insert(u);
	for (int i = 0; i < n; i++) for (int j = i; j < n; j++) {
		for (int k = i; k <= j; k++) {
			vector<int> v = u; for (int t = i; t <= j; t++) v[t] = k + 1;
			dfs(v);
		}
	}
}
int main() {
	frer("bird.in"), frew("bird.out");
	ios::sync_with_stdio(false), cin.tie(nullptr);
	for (cin >> ciallo >> T; T --> 0; ) {
		cin >> n >> w, set<vector<int>>().swap(s);
		vector<int> v; for (int i = 1, t; i <= n; i++) cin >> t, v.push_back(t);
		dfs(v); int ans = 0;
		for (const vector<int>& i : s) {
			int c = 0; for (int j : i) c += j;
			(ans += qpow(w, c)) >= p && (ans -= p, 0);
		}
		cout << ans << endl;
	}
	return 0;
}