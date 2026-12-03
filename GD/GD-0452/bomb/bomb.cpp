#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using pll = pair<ll, ll>;
ll c, t, n, q, U[400005], V[400005], drg[400005], g[800005], dp[400005];
pll ab[400005];
void dfs(int u, int fa){
	dp[u] = 0;
	for(int i = drg[u]; i < drg[u+1]; ++i){
		int v = g[i];
		if(v == fa) continue;
		dfs(v, u);
	}
}
ll solve(ll w, ll r){
	return 0;
}
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; ++i){
			cin >> ab[i].first >> ab[i].second;
		}
		for(int i = 1; i < n; ++i){
			cin >> U[i] >> V[i];
			++drg[U[i]], ++drg[V[i]];
		}
		for(int i = 1; i <= n; ++i){
			drg[i+1] += drg[i];
		}
		for(int i = 1; i < n; ++i){
			g[--drg[U[i]]] = V[i];
			g[--drg[V[i]]] = U[i];
		}
		while(q--){
			ll w, r;
			cin >> w >> r;
			cout << solve(w, r) << ' ';
		}
		for(int i = 1; i <= n+1; ++i){
			drg[i] = 0;
		}
		cout << '\n';
	}
	return 0;
}
