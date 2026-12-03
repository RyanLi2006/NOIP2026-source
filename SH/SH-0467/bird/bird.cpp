#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 100 + 5;
const int mod = 1e9 + 7;

int C, T, n, p, a[N];
int ans, vis2[N];
vector<int> v;
map<vector<int>, bool> vis;

int qpow(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

void dfs(int u) {
	if (u == n + 1) {
		if(vis.count(v)) return;
		vis[v] = 1;
		if (p == 1) ans++;
		else {
			int sum = 0;
			for (int i = 1; i <= n; i++) sum = (sum + v[i]) % mod;
			ans = (ans + qpow(p, sum)) % mod;
		}
		return;
	}

	dfs(u + 1);
	vector<int> b = v;
	for (int p = 1; p <= n; p++) {
		if(vis2[p]) continue;
		vis2[p] = 1;
		for (int i = p; i; i--) {
		v[i] = p;
		for (int j = p; j <= n; j++) v[j] = p, dfs(u + 1);
		for (int j = p; j <= n; j++) v[j] = b[j];
		}
		v = b;
		vis2[p] = 0;
	}
	
	
}

void solve() {
	cin >> n >> p;
	v.clear(); v.push_back(0);
	vis.clear();
	for (int i = 1; i <= n; i++) cin >> a[i], v.push_back(a[i]);
	ans = 0;
	dfs(1);
	cout << ans % mod << "\n";
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> C >> T;
	while (T--)
	solve();
	return 0;
} 
