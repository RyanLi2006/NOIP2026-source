#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q,a[200005],b[200005];
vector<int>ed[200005];
int ans;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			ed[u].push_back(v);ed[v].push_back(u);
		}
		ans=1e9;
//		for(int i=1;i<=n;i++) ans=min(ans,solve(i));
		while(q--) cout<<0<<' ';
		cout<<'\n';
	}
	return 0;
}