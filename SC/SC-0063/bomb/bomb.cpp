#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+6,mod=998244353,INF=1e17;
#define rep(i,l,r)	for(int i=(l);i<=(r);i++)
#define atrep(i,l,r)	for(int i=(r);i>=(l);i--)
vector<int>G[N];
int a[N],b[N];
int pos[N],tt=0;
void dfs(int u,int fa){
	pos[u]=++tt;
	for(auto v:G[u]){
		if(v==fa)	continue;
		dfs(v,u);
	}
}
int sum[N];
void solve(){
	int n,q;
	cin>>n>>q;
	tt=0;
	dfs(1,0);
	rep(i,1,n)	G[i].clear();
	rep(i,1,n){
		cin>>a[i]>>b[i];
	}
	atrep(i,1,n){
		sum[i]=sum[i-1]+min(a[i-1],b[i]);
	}
	rep(i,1,n-1){
		int a,b;
		cin>>a>>b;
		G[a].push_back(b);
		G[b].push_back(a);
	}
	rep(i,1,q){
		int w,r;
		cin>>w>>r;
		cout<<sum[n-w+1]<<endl;
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	rep(i,1,T){
		solve();
	}
}
/*
我们会在未来相见的。
*/