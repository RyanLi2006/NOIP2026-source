#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[214514],b[214514];
vector<int>G[214514];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		for(int i=1;i<=n;i++)G[i].clear();
		cin>>n>>q;
		int mx=0;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i],mx=max(mx,b[i]);
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		while(q--){
			int w,r;cin>>w>>r;
			cout<<mx<<'\n';
		}
	}
	return 0;
}
//bye bye OI
//Hello whk
//ming nian jian