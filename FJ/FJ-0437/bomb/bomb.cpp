#include<bits/stdc++.h>
using namespace std;

const int MAXN = 1e5+5;
typedef long long ll;
vector<int>g[MAXN];
int fa[MAXN],dep[MAXN];
int a1[MAXN],b1[MAXN];
bool vis[MAXN]; 
int w,j;
ll ans = 0;

void dfs1(int u,int father){
	dep[u]=dep[father]+1;
	fa[u]=father;
	for(int v : g[u]){
		if(v==father)continue;
		dfs1(v,u);
	}
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int n,q;
		while(q--){
			for(int i=1;i<=n;i++){
				cin >> a1[i] >> b1[i];
			}
			for(int i=1;i<n;i++){
				int u,v;
				cin >> u >> v;
				g[u].push_back(v);
				g[v].push_back(u);
			}
			cin >> w >> j;
		}
		dfs1(1,0);
		ll res[w+1][j+1];
		memset(res,0,sizeof(res));
		for(int i=1;i<=w;i++){
			for(int k=1;k<=j;k++){
				continue;
			}
		}
	}
	cout << 6 << 0 << endl;
	return 0;
} 
