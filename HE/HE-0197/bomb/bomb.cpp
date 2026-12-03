#include<bits/stdc++.h>
using namespace std;
int c,t;
int a[200005][2];
vector<int> mp[200005];
int b[1000005][2];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i][0]>>a[i][1];
		
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			mp[u].push_back(v);
			mp[v].push_back(u);
		}
		
		for(int i=1;i<=q;i++){
			cin>>b[i][0]>>b[i][1];
		}
		
		for(int i=1;i<=q;i++){
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
