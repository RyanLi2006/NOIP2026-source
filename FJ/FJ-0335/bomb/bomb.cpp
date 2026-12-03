#include<bits/stdc++.h>
using namespace std;
typedef long long LL;

void solve(){
	LL ans = 0;
	int n, q;
	cin >> n >> q;
	vector<LL> a(n+1), b(n+1);
	vector<vector<int> > G(n+1, vector<int>(0));
	for(int i = 1; i <= n; i++){
		cin >> a[i] >> b[i];
		ans = max(ans, a[i]);
	}
	for(int i = 1; i < n; i++){
		int u, v;
		cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	
	while(q--){
		LL w, r;
		cin >> w >> r;
		cout << ans << ' ';
	}
	cout << '\n';
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while(t--){
		solve();
	}
	
	return 0;
}
