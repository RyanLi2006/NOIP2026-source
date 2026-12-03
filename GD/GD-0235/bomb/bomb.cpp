#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 25;
int c, T, n, q;
int a[N], b[N];
vector<int> g[N];
bool vis[5005][13][25][13];
void dfs(int S, int u, int w, int r){
	vis[S][u][w][r] = 1;
	if(w+1 <= 2*n){
		for(auto v:g[u]){
			int Sn = S;
			if(S&(1<<v-1)) Sn ^= 1<<v-1;
			if(!vis[Sn][v][w+1][r]){
				dfs(Sn, v, w+1, r);	
			}
		}
	}
	if(r+1 <= n){
		for(int i = 1; i <= n; i++){
			int Sn = S;
			if(S&(1<<i-1)) Sn ^= 1<<i-1;
			if(!vis[Sn][i][w][r+1]){
				dfs(Sn, i, w, r+1);
			}
		}
	}
}
int ans[5005], tag[50], rs, nowx[50];
vector<int> l;
void dfs3(int u, int fa){
	l.push_back(u);
	nowx[u] = 1;	
	for(auto v:g[u]) if(v != fa && tag[v]){
		dfs3(v, u);
	}
}
int dfs2(int u, int fa){
	int k, x1 = 0, x2 = 0;
	for(auto v:g[u]) if(v != fa && tag[v]){
		int x = dfs2(v, u);
		if(x >= x1) x2 = x1, x1 = x;
		else if(x > x2) x2 = x;
		++k;
	}
	int now = 0;
	if(k == 0) now = a[u];
	if(k == 1) now = a[u]+x1;
	else now = a[u]+x1+x2;
	now = min(now, b[u]);
	rs = max(rs, now);
	return now;
}
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
		for(int i = 1; i <= n; i++) g[i].clear();
		for(int i = 0; i < (1<<n); i++){
			for(int j = 1; j <= n; j++){
				for(int w = 0; w <= 2*n; w++){
					for(int r = 0; r <= n; r++){
						vis[i][j][w][r] = 0;
					}
				} 
			}
		}
		for(int i = 1; i < n; i++){
			int u, v; cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i = 1; i < (1<<n); i++){
//			if(i != 99) continue; //
			ans[i] = 0;
			for(int j = 1; j <= n; j++) nowx[j] = tag[j] = 0;
			for(int j = 1; j <= n; j++) if(i&(1<<j-1)) tag[j] = 1;
			for(int j = 1; j <= n; j++) if(tag[j] && !nowx[j]){
				l.clear();
				dfs3(j, 0);
				int now = 1e18;
				for(auto x:l){
					rs = 0;
					dfs2(x, 0);
					now = min(now, rs);
				}
				ans[i] = max(ans[i], now);
			}
		}
		for(int i = 1; i <= n; i++) if(!vis[((1<<n)-1)^(1<<i-1)][i][0][0]) dfs(((1<<n)-1)^(1<<i-1), i, 0, 0);		
		while(q--){
			int w, r; cin >> w >> r;
			int rs = 1e18;
			for(int j = 0; j < (1<<n); j++){
				for(int k = 1; k <= n; k++){
					for(int xw = 0; xw <= min(w, 2*n); xw++){
						for(int xr = 0; xr <= min(r, n); xr++){
							if(vis[j][k][xw][xr]){
								rs = min(rs, ans[j]);
//								if(ans[j] == 2) cerr << j  << ":" << ans[j] << '\n';
							}
						}
					}
				}
			} cout << rs << ' ';
		} cout << '\n';
	}
	return 0;
}
