#include<bits/stdc++.h>
using namespace std;
int C,T;
int n,q;
vector<int>g[15];
int a[15],b[15],ans;
bool vis[(1<<12)+5];
bool ok[(1<<12)+5];
inline void check(int mask,int mask2,int now){
	if((mask|mask2)==(1<<n)-1){
		ans=min(ans,now);
		return ;
	}
	for(int i=1;i<=n;i++){
		if((mask>>(i-1))&1||(mask2>>(i-1))&1) continue;
		int now=a[i],mx1=0,mx2=0;
		for(auto v:g[i]){
			if((mask2>>(v-1))&1) {
				if(a[v]>mx1) mx1=a[v];
				else if(a[v]>mx2) mx2=a[v];
			}
		}
		check(mask,mask2|(1<<(i-1)),max(now,min(mx1+mx2+a[i],b[i])));
	}
	return ;
}
inline void dfs(int u,int mask,int w,int r){
	if(!w&&!r){
		if(vis[mask]) return ;
		check(mask,0,0);
		vis[mask]=true;
		return ;
	}
	if(r>0){
		for(int i=1;i<=n;i++){
			if((mask>>(i-1))&1) dfs(i,mask,w,r-1);
		}
	}
	if(w>0){
		for(auto v:g[u]){
			dfs(v,mask|(1<<(v-1)),w-1,r);
		}
	}
	return ;
} 
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) g[i].clear();
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++) {
			int u,v; cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			int w,r; cin>>w>>r;
	    	for(int i=1;i<=(1<<n)-1;i++) vis[i]=false;
	    	ans=1e18;
			for(int i=1;i<=n;i++) dfs(i,1<<(i-1),w,r);
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
