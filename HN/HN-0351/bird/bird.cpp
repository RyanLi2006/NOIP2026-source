#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005, mod = 1e9 + 7;
int c, t, n, p, a[N], f[N][N], g[N][N], base[N], ans, qwq[N * N];
int power(int x, int y) {
	int res = 1;
	while(y) {
		if(y & 1) {
			res = res * x % mod;
		}
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}
map <vector <int>, bool> mp;
void dfs(vector <int> v) {
	// for(auto it : v) {
	// 	cout << it << ' ';
	// }
	// cout << '\n';
	mp[v] = 1;
	int cnt = 0;
	for(auto it : v) {
		cnt += it;
	}
	qwq[cnt] ++;
	ans = (ans + power(p, cnt)) % mod;
	for(int i = 1; i <= n; i ++) {
		for(int j = i; j <= n; j ++) {
			for(int k = i; k <= j; k ++) {
				vector <int> x;
				x = v;
				for(int l = i - 1; l <= j - 1; l ++) {
					x[l] = k;
				}
				if(!mp[x]) {
					dfs(x);
				}
			}
		}
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t --) {
		memset(qwq, 0, sizeof qwq);
		memset(f, 0, sizeof f);
		memset(g, 0, sizeof g);
		cin >> n >> p;
		for(int i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		mp.clear();
		vector <int> v;
		v.clear();
		for(int i = 1; i <= n; i ++) {
			v.push_back(a[i]);
		}
		if(n <= 6) {
			ans = 0;
			dfs(v);
			// return 0;
			cout << ans << '\n';
			// continue;
		}
		base[0] = 1;
		for(int i = 1; i <= n; i ++) {
			base[i] = base[i - 1] * p % mod;
		}
	}
	return 0;
}