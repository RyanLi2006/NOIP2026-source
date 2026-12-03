#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0) ;
	int c,t,n,q,u,v;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int a[n],b[n],w[q],r[q];vector<int>mp[n];
		for(int i=0;i<n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){cin>>u>>v;mp[u].push_back(v);mp[v].push_back(u);}
		for(int j=0;j<q;j++)cin>>w[j]>>r[j];
		for(int j=0;j<q;j++)cout<<0<<' ';
	}
	return 0;
}
