#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,minn,a[100005],b[100005],x[100005],vis[100005];

vector<int>tr[100005];
void dfss(int u){
	for(auto v:tr[u])
		if(!vis[v])vis[v]++,dfss(v),vis[v]--;
	int max1=0,max2=0;
	for(auto v:tr[u]){
		if(x[v]>max1)max2=max1,max1=x[v];
		else if(x[v]>max2)max2=x[v];
	}
	x[u]=min(x[u],min(a[u]+max1+max2,b[u]));
}
void dfs(int u,int a,int b){
	if(a==0&&b==0){
		for(int i=1;i<=n;i++){
			if(vis[i])x[i]=0;
			else x[i]=1e18;
		}
		for(int i=1;i<=n;i++){
			//cout<<vis[i]<<' ';
			if(!vis[i])vis[i]++,dfss(i),vis[i]--;
		}
		//cout<<'\n';
		int tot=0;
		for(int i=1;i<=n;i++)tot=max(tot,x[i]);
		//for(int i=1;i<=n;i++)cout<<x[i]<<' ';cout<<'\n';
		minn=min(minn,tot);
	}
	if(a>0)
	for(auto v:tr[u]){
		vis[v]++;
		dfs(v,a-1,b);
		vis[v]--;
	}
	if(b>0)
	for(int i=1;i<=n;i++)
		if(vis[i])vis[i]++,dfs(i,a,b-1),vis[i]--;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			tr[u].push_back(v);
			tr[v].push_back(u);
		}
		while(q--){
			int w,r;cin>>w>>r;
			minn=1e18;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++)x[j]=vis[j]=0;
				vis[i]=1;dfs(i,w,r);
			}
			cout<<minn<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++)tr[i].clear();
	}
	return 0;
}






