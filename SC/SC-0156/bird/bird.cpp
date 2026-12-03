#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/hash_policy.hpp>
#define file "bird"
using namespace std;
using ll = long long;
using ull = unsigned long long;
constexpr ull P = 13331;
constexpr ull mod = 1e9 + 7;
template<typename T> inline bool chkmax(T& a, const T& b) { return a < b ? a = b, 1 : 0; }
template<typename T> inline bool chkmin(T& a, const T& b) { return a > b ? a = b, 1 : 0; }
int n, p, a[1000 + 5], b[1000 + 5];
ull mul[1000 + 5]; ll res;
__gnu_pbds::gp_hash_table<ull, bool>mp;
ll qpow(ll a, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod; b >>= 1;
	}
	return res;
}
void dfs(int x) {
	if (x > n) {
//		cerr << "    ";
//		for (int i = 1; i <= n; ++i)
//			cerr << b[i] << ' ';
//		cerr << endl;
		ull cur = 0; ll ans = 0;
		for (int i = 1; i <= n; ++i)
			cur += mul[i] * b[i], ans += b[i];
		if (mp[cur]) return;
		mp[cur] = 1; res += qpow(p, ans);
		return;
	}
	dfs(x + 1);
	for (int l = 1; l <= x; ++l) {
		for (int r = x; r <= n; ++r) {
			vector<int>col;
			for (int i = l; i <= r; ++i) col.emplace_back(b[i]);
			for (int i = l; i <= r; ++i) b[i] = x;
			dfs(x + 1);
			for (int i = l, j = 0; i <= r; ++i, ++j) b[i] = col[j];
		}
	}
}
int32_t main() {
	freopen(file ".in", "r", stdin);
	freopen(file ".out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c, T; cin >> c >> T; mul[0] = 1;
	for (int i = 1; i <= 1000; ++i) mul[i] = mul[i - 1] * P;
	while (T--) {
		cin >> n >> p; res = 0; __gnu_pbds::gp_hash_table<ull, bool>().swap(mp);
		for (int i = 1; i <= n; ++i) cin >> a[i], b[i] = a[i];
		res = 0; dfs(1); cout << res << endl;
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/