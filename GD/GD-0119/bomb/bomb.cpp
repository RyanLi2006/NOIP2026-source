#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[200005],mx,d[200005],b[200005];
vector<int> g[200005];
void dfs(int u,int fa){
	for (int v:g[u]){
		if (v==fa) continue;
		d[v]=d[u]+1;
		if (d[v]>d[mx]) mx=v;
		dfs(v,u);
	}
}
void sl(){
	cin>>n>>q;
	for (int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for (int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	d[1]=0;
	dfs(1,0);
	d[mx]=0;
	dfs(mx,0);
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	while (q--){
		int w,r;
		cin>>w>>r;
		if (w+r+d[mx]>=n*2-d[mx]){
			cout<<0<<" ";
		}else{
			cout<<min(a[n-w],b[n-w])<<" ";
		}
	}
	cout<<endl; 
	for (int i=1;i<=n;i++){
		g[i].clear();
	}
}
signed main(){
//	freopen("ts.txt","r",stdin);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int _,__;
	cin>>__>>_;
	while (_--) sl();
}
/*

*/
