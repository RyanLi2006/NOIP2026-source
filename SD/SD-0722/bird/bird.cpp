#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 10, MOD = 1e9 + 7;
int n, p;
int toint(vector<int> a, int n) {
	int ans = 0;
	for(int i = 1; i <= n; i++) {
		ans = ans * (n + 1);
		ans += a[i];
	}
	return ans;
}
vector<int> tovec(int a, int n) {
	vector<int> ans(n + 1);
	for(int i = n; i >= 1; i--) {
		ans[i] = a % (n + 1);
		a /= (n + 1);
	}
	return ans;
}
int vis[N];
void dfs(int now) {
	if(vis[now]) return;
	vis[now] = 1;
	vector<int> nvec = tovec(now, n);
	for(int l = 1; l <= n; l++) {
		for(int r = l; r <= n; r++) {
			for(int k = l; k <= r; k++) {
				vector<int> newvec = nvec;
				for(int i = l; i <= r; i++) {
					newvec[i] = k;
				}
				dfs(toint(newvec, n));
			}
		}
	}
}
int qow(int x, int y) {
	int ans = 1;
	while(y) {
		if(y & 1) {
			ans = ans * x % MOD;
		}
		x = x * x % MOD;
		y >>= 1;
	}
	return ans;
}
int calc(int x) {
	vector<int> vec = tovec(x, n);
	int sum = 0;
	for(int i = 1; i <= n; i++) sum += vec[i];
	return qow(p, sum);
}
void solve() {
	cin >> n >> p;
	for(int i = 0; i <= 2e5; i++) vis[i] = 0;
	vector<int> a(n + 1);
	for(int i = 1; i <= n; i++) cin >> a[i];
	dfs(toint(a, n));
	int ans = 0;
	for(int i = 0; i <= 2e5; i++) {
		if(vis[i]) {
			ans = (ans + calc(i)) % MOD;
			vector<int> vec = tovec(i, n);
//			for(int j = 1; j <= n; j++) cout << vec[j] << " ";
//			cout << "\n"; 
		}
	}
	cout << ans << "\n";
	return;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
/*
0 1
1 2
0

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
