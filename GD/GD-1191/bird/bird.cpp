#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5005, mod = 1e9 + 7;
int n, p, a[N], ans, dp[N];

struct node {
	int st, en, col;
};

map<vector<int>, bool> mp;

void init() {
	ans = 0;
	mp.clear();
	for(int i = 1; i <= n; ++i) {
		dp[i] = 0;
	}
}

int ksm(int x, int y) {
	if(y == 0) return 1ll;
	int s = ksm(x, y >> 1);
	s = s * s % mod;
	return (y&1) ? s * x % mod : s;
}

void dfs(int x, vector<node> v) {
	if(x > n + 1) return ;
	
	vector<int> arr(n + 1);
	for(int i = 1; i <= n; ++i) {
		arr[i] = a[i];
	}
	if(v.size()) {
		for(int i = 0; i < (int)v.size(); ++i) {
			for(int j = v[i].st; j <= v[i].en; ++j) {
				arr[j] = v[i].col;
			}
		}
	}
	if(!mp[arr]) {
		int sss = 0;
		for(int i = 1; i <= n; ++i) {
			sss += arr[i];
		}
		ans = (ans + ksm(p, sss)) % mod;
		mp[arr] = true;
	}
	
	vector<node> old = v;
	for(int l = 1; l <= n; ++l)
	for(int r = l; r <= n; ++r) {
		for(int i = l; i <= r; ++i) {
			v.push_back({l, r, i});
			dfs(x + 1, v);
			v = old;
		}
	}
}

void solve() {
	init();
	
	cin >> n >> p;
	for(int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	if(n <= 10) {
		vector<node> vvv;
		dfs(1, vvv);
		cout << ans << "\n";
		return ;
	}
	for(int i = 1; i <= n; ++i) {
		dp[i] = 1ll;
		for(int j = 1; j < i; ++j) {
			dp[i] = (dp[i] + dp[j] * n % mod * (i - j) % mod) % mod;
		}
	}
	cout << dp[n] << "\n";
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(0); cin.tie(0);
	
	int _, T; cin >> _ >> T;
	while(T --) solve();
	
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
