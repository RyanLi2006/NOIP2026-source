#include <bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 0x3f3f3f3f3f3f3f3f;
const int N = 200005;
int Case, T, n, m, a[N], b[N], fa[N];
vector < int > G[N];
bool vis[N];
int getfa(int u){
	if(u == fa[u]) return u;
	return fa[u] = getfa(fa[u]);
}
void solve(){
	cin >> n >> m;
	for(int i = 1; i <= n; i++) G[i].clear();
	int tot = 0;
	for(int i = 1; i <= n; i++){
		cin >> a[i] >> b[i];
		tot += a[i];
	}
	for(int i = 1; i < n; i++){
		int u, v;
		cin >> u >> v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	cout << tot << '\n';
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> Case >> T;
	while(T--) solve();
	return 0;
}
