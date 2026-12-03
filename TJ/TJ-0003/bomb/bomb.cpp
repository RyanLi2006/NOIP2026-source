#include<bits/stdc++.h>
using namespace std;

namespace z {
#define int long long
const int N = 14;
int a[N], b[N];
vector<int> p[N];
int n, q;
bool vis[N];
int ans;
int f[N], g[N], h[N];
void dfs(int u, int fa) {
	g[u]=a[u];vector<int>ve;
	for(int v :p[u])if(v!=fa&&!vis[v]){
		dfs(v, u);
		f[u]=max(f[u],f[v]);
		ve.push_back(g[v]);
	}
	sort(ve.begin(),ve.end(),greater<>());
	for(int i=0;i<min<int>(2,ve.size());i++)g[u]+=g[ve[i]];
	g[u]=min(g[u],b[u]);
	f[u]=max(f[u],g[u]);
}
int dfs1(int u, int fa){
	int res=h[u];
	for(int v:p[u])	if(v!=fa){
		res=min(dfs1(v,u),res);
	}
	return res;
}
void getans(int rt) {
	memset(h,0,sizeof(h));
	for(int i = 1; i <= n; i++) {
		memset(f,0,sizeof(f));
		memset(g,0,sizeof(g));
		dfs(i, 0);
		h[i]=f[i];
	} 
	int res=0;
	for(int i=1;i<=n;i++)if(!vis[i]){
		res=max(res,dfs1(i,0));
	}
	ans=min(ans,res);
}
void dfs(int u, int w, int r, int fl) {
	getans(u);
	if(w) {
		for(int v : p[u]) if(vis[v] == 0) {
			vis[v] = 1;
			dfs(v, w - 1, r, 0);
			vis[v] = 0;
		}
		for(int v : p[u]) if(vis[v] == 1) {
			dfs(v, w - 1, r, 0);
		}
	}
	if(r && !fl) {
		for(int v = 1; v <= n; v++) if(vis[v] == 1) {
			dfs(v, w, r - 1, 1);
		}
	}
}
void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for(int i = 1; i < n; i++) {
		int u, v; cin >> u >> v;
		p[u].push_back(v);
		p[v].push_back(u);
	}
	while(q--) {
		int w, r; cin >> w >> r;
		ans = 1e18;
		for(int i = 1; i <= n; i++) {
			vis[i]=1;
			dfs(i, w, r, 0);
			vis[i]=0;
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
void main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C, T; cin >> C >> T;
	while(T--) solve(); 
}

#undef int

} 

int main() {
	z::main();
	return 0;
}
