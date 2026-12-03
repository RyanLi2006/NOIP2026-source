#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,ans;
bool vis[15012];
long long a[200005],b[200005];
vector<int>g[20005];
int js(){
	long long ct=0;
	for(int i=1;i<=n;i++){
		if(!vis[i])ct=max(ct,b[i]);
	}
	return ct;
}
void dfs(int mx1,int mx2,int id){
	if(mx1==0&&mx2==0){
		ans=js();
		return;
	}
	if(mx1>0){
		for(auto i:g[id]){
			vis[i]=1;
			dfs(mx1-1,mx2,i);
			vis[i]=0;
		}
	}
	if(mx2>0){
		for(int i=1;i<=n;i++){
			if(vis[i])dfs(mx1,mx2-1,i);
		}
	}
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			g[i].clear();
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			int w,r;
			ans=0x3f3f3f3f;
			cin>>w>>r;
			for(int i=1;i<=n;i++)dfs(w,r,i);
		}
	}
	return 0;
}