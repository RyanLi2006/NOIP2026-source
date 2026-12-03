#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
const int inf=1e18;
int n,Q;
int a[N],b[N];
basic_string<int >e[N];
int vis[N];
int v[N];
int val[N];
int ans;
void dfs_boom(int pos,int now){
	if(pos==n){
		ans=min(ans,now);
		return ;
	}
	for(int x=1;x<=n;x++){
		if(v[x]) continue;
		int k=0;
		int x1=0,x2=0;
		for(int y:e[x]){
			if(v[y]==0) continue;
			++k;
			if(val[y]>=x1) x2=x1,x1=val[y];
			else if(val[y]>=x2) x2=val[y]; 
		}
		if(k<e[x].size()-1) continue;
		val[x]=min(a[x]+x1+x2,b[x]);
		v[x]=1;
		dfs_boom(pos+1,max(now,val[x]));
		val[x]=0;
		v[x]=0;
	}
}
void check(){
	int num=0;
	for(int i=1;i<=n;i++){
		val[i]=0;
		v[i]=vis[i];
		if(v[i]) ++num;
	}
	dfs_boom(num,0);
}
void dfs_split(int x,int w,int r){
	if(w==0&&r==0){
		check();
		return ;
	}
	if(w>0){
		for(int y:e[x]){
			int o=vis[y];
			vis[y]=1;
			dfs_split(y,w-1,r);
			vis[y]=o;
		}
	}
	if(r>0){
		for(int y=1;y<=n;y++){
			if(vis[y]==0) continue;
			dfs_split(y,w,r-1);
		}
	}
}
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1;i<n;i++){
		int u,v;cin>>u>>v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	while(Q--){
		ans=inf;
		int w,r;cin>>w>>r;
		for(int i=1;i<=n;i++){
			vis[i]=1;
			dfs_split(i,w,r);
			vis[i]=0;
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
void clear(){
	for(int i=1;i<=n;i++){
		a[i]=0,b[i]=0;
		e[i].clear();
		vis[i]=0,v[i]=0;
		val[i]=0;	
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int Case;cin>>Case;
	int T;cin>>T;
	while(T--){
		solve();
		clear();
	}
	
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2


*/

