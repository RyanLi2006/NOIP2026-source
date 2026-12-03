#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[200005],b[200005];
vector<int> g[200005];
vector<bool> vis;
void f(int cur,int mv,int jp){
	vis[cur]=1;
	if(!mv&&!jp) return;
	if(mv){
		for(int u:g[cur]){
			if(!vis[u]) f(u,mv-1,jp);
		}
	}
	if(jp){
		for(int i=1;i<=n;i++){
			if(vis[i]&&i!=cur) f(i,mv,jp-1);
		}
	}
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i] >>  b[i];
		for(int i=1;i<n;i++){
			int u,v;cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			int w,r;cin >> w >> r;
			for(int i=1;i<=n;i++){
				memset(vis,0,sizeof vis);
				f(i,w,r);
			}
		}
	}
	return 0;
}






