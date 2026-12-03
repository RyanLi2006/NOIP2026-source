#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 7;
int ans, n, q, a[N], b[N];
vector<int> g[N];

int chk(int mask){
	mask = (1 << n) - 1 - mask;
	vector<int> B;
	for(int i = 1; i <= n; i ++){
		if((1 << (i - 1)) & mask){
			B.push_back(i);
		}
	}
	sort(B.begin(), B.end());
	int res = 1e18;
	do{
		vector<int> sta(n + 1, 0);
		for(int u: B){
			int mx = 0, sn = 0;
			for(int v: g[u]){
				if(sta[v] > mx) sn = mx, mx = sta[v];
				else if(sta[v] > sn) sn = sta[v];
			}
			sta[u] = min(b[u], a[u] + mx + sn);
		}
		int cur = 0;
		for(int i = 1; i <= n; i ++) cur = max(cur, sta[i]);
		res = min(res, cur);
	}
	while(next_permutation(B.begin(), B.end()));
	return res;
}

void dfs(int u, int w, int r, int mask){
	if((!w) && (!r)){
		ans = min(ans, chk(mask));
		return;
	}
	if(r > 0) for(int i = 1; i <= n; i ++){
		if(((1 << (i - 1)) & mask)) dfs(i, w, r - 1, mask);
	}
	if(w > 0) for(int v: g[u]){
		dfs(v, w - 1, r, (mask | (1 << (v - 1))));
	}
}

void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; i ++) cin >> a[i] >> b[i];
	for(int i = 1; i <= n; i ++) g[i].clear();
	for(int i = 1; i < n; i ++){
		int u, v; cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q --){
		int w, r; cin >> w >> r;
		ans = 1e18;
		for(int i = 1; i <= n; i ++){
			dfs(i, w, r, (1 << (i - 1)));
		}
		cout << ans << " ";
	}
	cout << "\n";
}

signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int c, t; cin >> c >> t;
	while(t --){
		if(c <= 2) solve();
	}
	return 0;
}

