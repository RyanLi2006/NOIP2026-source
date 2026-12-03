#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int n,q,a[N],b[N];
vector<int>g[N];
int vis[N],f[N],tvis[N];
int find(int x){return f[x]==x?f[x]==find(f[x]);}
int check(int x,int mx,int lx){
	for(auto v:g[x]){
		if()
	}
}
void dfs(int x,int w,int r){
	int ans=1e18;
	if(w==0){//ģ�ⱬը 
		for(int i=0;i<=n;i++)f[i]=i;
		for(int i=1;i<=n;i++)
			if(!vis[i])for(auto v:g[i])
				if(!vis[v])f[find(v)]=find(i);
		for(int i=1;i<=n;i++){
			if(!vis[i]&&f[i]==i){
				for(int j=1;j<=n;j++)
					if(f[j]==i){
						for(int i=1;i<=n;i++)tvis[i]=0;
						ans=min(ans,check(j,-1,-1));
					}
			}
		}
	}
	for(auto v:g[u])
		if(!vis[v]){
			vis[v]=1;
			ans=min(ans,dfs(v,w-1,r));
			vis[v]=0;
		}
	for(int i=1;i<=n;i++)
		if(vis[i])for(auto v:g[i])
			if(!vis[v]){
				vis[v]=1;
				ans=min(ans,dfs(v,w-1,r-1));
				vis[v]=0;
			}
	return ans;
}
void solvesm(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=1,u,v;i<=n&&cin>>u>>v;i++)
		g[u].push_back(v),g[v].push_back(u);
	while(q--){
		int W,R;
		cin>>W>>R;
		int ans=0;
		for(int i=1;i<=n;i++){
			ans=min(ans,dfs(i,W,R));
		}
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		solvesm();
	} 
	return 0;
}//0pts
