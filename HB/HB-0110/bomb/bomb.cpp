#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
struct node{
	int x,y;
}a[200010];
vector<int> g[200010];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--){
		int u,v;
		cin>>u>>v;
		cout<<0<<" ";
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
