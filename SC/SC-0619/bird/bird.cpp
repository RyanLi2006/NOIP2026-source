#include <bits/stdc++.h>
#define int long long
#define MOD 1000000007
using namespace std;
const int N = 5005;
int C, T, n, p, ans, a[N], t[N];
unordered_map<int, int> mp;
int qpow(int a, int b) {
	int s = 1;
	while (b) {
		if (b & 1) (s *= a) %= MOD;
		(a *= a) %= MOD; b >>= 1;
	} return s;
}
bool hh() {
	int s = 0, t = 1, c = 0;
	for (int i = 1; i <= n; ++i) s += a[i] * t, (t *= 5) %= MOD, c += a[i];
	if (mp[s]) return 0;
//	cout << "array: ";
//	for (int i = 1; i <= n; ++i) cout << a[i] << " ";
	mp[s] = 1; (ans += qpow(p, c)) %= MOD;
//	cout << "provide: " << qpow(p, c) << ", so ans is: " << ans << ". \n";
	return 0;
}
void dfs(int x) {
	if (hh()) return;
	if (x == 6) return;
	
	int t[N];
	for (int v = 1; v <= n; ++v) {
		for (int l = 1; l <= v; ++l) {
			for (int r = v; r <= n; ++r) {
				for (int i = 1; i <= n; ++i) t[i] = a[i];
				for (int i = l; i <= r; ++i) a[i] = v;
				dfs(x + 1);
				for (int i = 1; i <= n; ++i) a[i] = t[i];
			}
		}
	}
}
void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	ans = 0; mp.clear(); dfs(1);
	cout << ans << "\n";
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> C >> T; while (T--) solve();
	return 0;
}