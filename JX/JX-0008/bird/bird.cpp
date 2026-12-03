#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;

void solve() {
	int n, p; cin >> n >> p;
	vector<int> a(n + 1);
	for(int i = 1; i <= n; i++) cin >> a[i];
	set<vector<int> > S;
	auto dfs = [&](auto &&self, vector<int> now) {
		if(S.count(now)) return; S.insert(now);
		for(int x = 1; x <= n; x++)
			for(int l = x; l >= 1; l--)
				for(int r = x; r <= n; r++) {
					auto nxt = now;
					for(int k = l; k <= r; k++)
						nxt[k] = x;
					self(self, nxt);				
				}
	}; dfs(dfs, a);
	vector<int> f(n * n + 1);
	for(auto vec : S) {
		// for(auto x : vec) cout << x << ' '; cout << '\n';
		f[accumulate(vec.begin(), vec.end(), 0ll)]++;
	}
	int ans = 0;
	vector<int> pw(n * n + 1);
	for(int i = pw[0] = 1; i <= n * n; i++)
		pw[i] = pw[i - 1] * p % mod;
	for(int i = 0; i <= n * n; i++)
		(ans += pw[i] * f[i] % mod) %= mod;
	cout << ans << '\n';
}

// void solve() {
// 	int n; cin >> n;
// 	vector<int> a(n + 1);
// 	// for(int i = 1; i <= n; i++) cin >> a[i];
// 	set<vector<int> > S;
// 	auto dfs = [&](auto &&self, vector<int> now) {
// 		if(S.count(now)) return; S.insert(now);
// 		for(int x = 1; x <= n; x++)
// 			for(int l = x; l >= 1; l--)
// 				for(int r = x; r <= n; r++) {
// 					auto nxt = now;
// 					for(int k = l; k <= r; k++)
// 						nxt[k] = x;
// 					self(self, nxt);				
// 				}
// 	}; dfs(dfs, a);
// 	vector<int> f(n * n + 1);
// 	for(auto vec : S) {
// 		if(count(vec.begin(), vec.end(), 0) != 1) continue;
// 		// for(int i = 1; i <= n; i++)
// 		// 	cout << vec[i] << " \n"[i == n];
// 		// for(auto x : vec) cout << x << ' '; cout << '\n';
// 		f[accumulate(vec.begin(), vec.end(), 0ll)]++;
// 	}
// 	for(int i = 0; i <= n * n; i++)
// 		cout << f[i] << " \n"[i == n * n];
// 	cout << f[0] << ' ';
// 	for(int i = 1; i <= n * n; i++)
// 		cout << f[i] - f[i - 1] << " \n"[i == n * n];
// }

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T; cin >> c >> T;
	while(T--) {
		solve();
	}
	return 0;
}