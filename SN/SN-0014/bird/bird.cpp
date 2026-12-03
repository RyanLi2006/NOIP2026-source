#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 1e9 + 7;
inline void add(int &x, int y) {
	x = x + y >= mod ? x + y - mod : x + y;
}
inline int qpow(int x, int y) {
	int ans = 1;
	while (y) {
		if (y & 1) ans = 1ll * ans * x % mod;
		x = 1ll * x * x % mod;
		y >>= 1;
	}
	return ans;
}
int C, T;
int n, P;

map<vector<int>, int>mp;
inline void dfs(vector<int>&v) {
	if (mp.count(v)) return;
	mp[v] = 1;
	for (int x = 1; x <= n; x++)
		for (int l = 1; l <= x; l++)
			for (int r = x; r <= n; r++) {
				auto _v = v;
				for (int i = l; i <= r; i++) _v[i - 1] = x;
				dfs(_v);
			}
}

inline void solve() {
	mp.clear();
	cin >> n >> P;
	vector<int>v;
	for (int i = 1, x; i <= n; i++) cin >> x, v.push_back(x);
	dfs(v);
	int ans = 0;
	for (auto p : mp) {
		int s = 0;
		for (int i : p.first) s += i;
		add(ans, qpow(P, s));
	}
	cout << ans << '\n';
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while (T--) solve();
	return 0;
}
