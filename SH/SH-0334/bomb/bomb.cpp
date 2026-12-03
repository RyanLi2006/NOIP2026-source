#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int I=1e18;
struct Node{
	int w,v,i;
	bool operator <(const Node& o) const{
		return w>o.w;	
	} 
};

vector<Node> adj[100005];
int f[22][100005],dep[100005],d[100005],vis[100005];

void dfs(int u,int fa){
	for (int i=1;i<22;i++) f[i][u]=f[i-1][f[i][u]];
	for (int i=0;i<adj[u].size();i++){
		int v=adj[u][i].v;
		if (v==fa) continue;
		dep[v]=dep[u]+1;
		dfs(v,u);
	}
}

int lca(int x,int y){
	if (dep[x]<dep[y]) swap(x,y);
	for(int d=dep[x]-dep[y],i=0;d>0;d>>=1,i++){
		if (d&1) x=f[i][x];
	}
	if (x==y) return x;
	for (int i=21;i>=0;i--){
		if (f[i][x]!=f[i][y]){
			x=f[i][x];
			y=f[i][y];
		}
	}
	return f[0][x];
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int n,m,root; cin>>n>>m>>root;
	for (int i=1;i<n;i++){
		int x,y,w; cin>>x>>y>>w;
		adj[x].push_back({y,w,i});
		adj[y].push_back({x,w,i});
	}
	
	dfs(root,-1);
	
	while (m--){
		int x,y; cin>>x>>y;
		cout<<lca(x,y)<<endl;
	}
	
	for (int i=0;i<n;i++) d[i]=I;
	priority_queue<Node> q;
	for (int i=0;i<adj[root].size();i++){
		q.push(adj[root][i]);
	}
//	while (!q.empty()){
//		auto t=q.front();
//		int v=t.v,w=t.w;
//		if (vis[v]) continue;
//		vis[v]=1;
//		for (int i=0;i<adj[v].size();i++){
//			int wi=adj[v][i].w;
//			if(d[u]>d[x]+w){
//				
//			}
//		}
//	}
	return 0;
}
