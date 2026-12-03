#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 1e9 + 7;
int n, p;
set<vector<int>> vis;

void dfs(vector<int> cur){
	for(int l = 1; l <= n; l ++){
		for(int r = l; r <= n; r ++){
			for(int x = l; x <= r; x ++){
				vector<int> nxt = cur;
				for(int y = l; y <= r; y ++) nxt[y] = x;
				if(!vis.count(nxt)) vis.insert(nxt), dfs(nxt);
			}
		}
	}
}

int qpow(int x, int y){
	int res = 1;
	for(int i = y; i; i >>= 1){
		if(i & 1) (res *= x) %= MOD;
		(x *= x) %= MOD;
	}
	return res;
}

void solve(){
	cin >> n >> p;
	vector<int> a(n + 1, 0);
	for(int i = 1; i <= n; i ++) cin >> a[i];
	vis.clear(); vis.insert(a);
	dfs(a);
	int ans = 0;
	for(vector<int> res: vis){
		int sum = 0;
		for(int i = 1; i <= n; i ++) sum += res[i];
		(ans += qpow(p, sum)) %= MOD;
	}
	cout << ans << "\n";
}

signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c, t; cin >> c >> t;
	while(t --){
		if(c <= 2) solve();
	}
	return 0;
}

