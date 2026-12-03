#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
vector<int> a;
map<vector<int>, bool> mp;
void dfs(vector<int> vec) {
	if (mp.find(vec) != mp.end()) return ;
	mp[vec] = 1;
	int sz = vec.size();
	for (int i = 0; i < sz; i++) {
		for (int j = i; j < sz; j++) {
			for (int k = i + 1; k <= j + 1; k++) {
				vector<int> tmp = vec;
				for (int t = i; t <= j; t++) tmp[t] = k;
				dfs(tmp);
			}
		}
	}
}
signed main() {
	ios :: sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	int T;
	cin >> T >> T;
	while (T--) {
		int n, p, ans = 0;
		cin >> n >> p;
		vector<int> a(n);
		mp.clear();
		for (int i = 0; i < n; i++) {
			cin >> a[i];	
		}
		dfs(a);
		for (auto e : mp) {
			int s = 0, m = 1;
			for (auto v : e.first) s += v;
			while (s--) m = 1ll * m * p % mod;
			ans += m;
			if (ans >= mod) ans -= mod;
		}
		cout << ans << '\n';
	}
	return 0;
} 
