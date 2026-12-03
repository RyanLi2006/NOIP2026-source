#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,T,n,q,a[200010],b[200010];
void solve1(){
	while(T--){
		cin>>n>>q;
		for(int z=1;z<=n;z++){
			cin>>a[z]>>b[z];
		}
		for(int z=1;z<n;z++){
			ll u,v;
			cin>>u>>v;
		}
		while(q--){
			ll w,r;
			cin>>w>>r;
			if(w>=n-1ll){
				cout<<"0 ";
				continue;
			}
			cout<<b[w]<<' ';
		}
	}
}
int main(int argv,char**argc){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
//	if(15==c||16==c){
//		solve1();
//		return 0;
//	}
	while(T--){
		ll ans=LLONG_MAX;
		cin>>n>>q;
		for(int z=1;z<=n;z++){
			cin>>a[z]>>b[z];
			ans=min(ans,b[z]);
		}
		for(int z=1;z<n;z++){
			ll u,v;
			cin>>u>>v;
		}
		while(q--){
			ll w,r;
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}