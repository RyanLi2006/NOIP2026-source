#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
int n,q;
ll a[20],b[20];
vector<int> g[15];
bool vis[4100][15][15][15];
int cur[15];
ll fi[15],se[15];
bool use[15];
int m;
ll ans;
void dfs(int mask,int u,ll s){
	if(u==m){
		ans=min(ans,s);
		return;
	}
	for(int i=1;i<=n;i++){
		if(use[i]||(1<<(i-1))&mask)continue;
		ll tot=min(a[i]+fi[i]+se[i],b[i]);
		for(int v:g[i]){
			if(fi[v]<tot)se[v]=fi[v],fi[v]=tot;
			else if(se[v]<tot)se[v]=tot;
			cur[u+1]=i;use[i]=1;
			dfs(mask,u+1,max(s,tot));
			use[i]=0;cur[u+1]=0;
		}
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			memset(fi,0,sizeof fi);
			memset(se,0,sizeof se);
			memset(cur,0,sizeof cur);
			memset(vis,0,sizeof vis);
			memset(use,0,sizeof use);
			int w,r;
			cin>>w>>r;
			w=min(w,2*n),r=min(r,n-1);
			for(int i=1;i<=n;i++)vis[(1<<(i-1))][i][0][0]=1;
			ans=1e18;
			for(int mask=1;mask<=(1<<n);mask++){
				m=n;
				for(int i=1;i<=n;i++)m-=(mask>>(i-1))&1;
				bool f=false;
				for(int i=1;i<=n;i++){
					for(int x=0;x<=w;x++){
						for(int y=0;y<=r;y++){
							if(vis[mask][i][x][y]==0||(1<<(i-1))&mask==0)continue;
							f=true;
							for(int j:g[i]){
								vis[(1<<(j-1))|mask][j][x+1][y]=1;
							}
							for(int j=1;j<=n;j++){
								vis[(1<<(j-1))|mask][j][x][y+1]=1;
							}
						}
					}
				}
				if(f)dfs(mask,0,0);
			}
			cout<<ans<<' ';
		}
	}
	return 0;
}
