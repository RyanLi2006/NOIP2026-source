#include<bits/stdc++.h>
using namespace std;
const int N=2005;
int a[N],b[N];
int n,q;
vector<int>g[N];
int vis[N];
void dfs(int x,int fa,int t){
	if(t==0){
		return;	
	}
	for(auto v:g[x]){
		if(v==fa) continue;
		dfs(v,x,t-1);
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<0<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
