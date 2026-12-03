#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
int n, p, ans;
map<vector<int>, bool> mp;
inline int fast_pow(int x, int y) {
	int res = 1;
	while(y) {
		if(y & 1) res = res * x % mod;
		y >>= 1; x = x * x % mod;
	} return res;
}
inline void dfs(vector<int> a, int dep) {
	if(mp[a]) return;
	mp[a] = 1;
	int res = 0;
	for(int i = 0; i < a.size(); i ++) res += a[i];
	ans = (ans + fast_pow(p, res)) % mod;
	for(int i = 0; i < n; i ++) {
		for(int j = i; j >= 0; j --) {
			for(int k = i; k < n; k ++) {
				vector<int> suma = a;
				for(int l = j; l <= k; l ++) suma[l] = i + 1;
				dfs(suma, dep + 1);
			}
		}
	}
}
inline void solve() {
	cin >> n >> p; mp.clear();
	vector<int> a(n); ans = 0;
	for(int i = 0; i < n; i ++) cin >> a[i];
	dfs(a, 0);
	/*for(auto x = mp.begin(); x != mp.end(); x ++) {
		vector<int> bbb = (*x).first;
		for(int j = 0; j < n; j ++) cout << bbb[j] << ' ';
		cout << '\n';
	}*/
	cout << ans << '\n';
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T; cin >> c >> T; while(T --) solve();
	return 0;
}
