#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[N],b[N];
int calc(){
	int res=0;
	for(int i=1;i<=n;i++){
		if(!del[i])res+=a[i];
	}
	return res;
}
void dfs(int u,int w,int r){
	if(w==0){
		ans=min(ans,calc());
		return ;
	}
	for(int v:g[u]){
		if(!del[v]){
			del[v]=1;
			dfs(v,w-1,r);
			del[v]=0;
		}
	}
	for(int i=1;i<=n;i++){
		if(r>0&&del[i])dfs(i,w,r-1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	for(int i=1;i<=m;i++){
		int w,r;
		cin>>w>>r;
		ans=1e18;
		for(int i=1;i<=n;i++)dfs(i,w,r);
		cout<<ans<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}

