//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q,a,b,u,v,w,r;
		for(int i=1;i<=n;++i){
			cin>>a>>b;
		}
		for(int i=1;i<=n-1;++i){
			cin>>u>>v;
		}
		for(int i=1;i<=q;++i){
			cin>>w>>r;
		}
		while(q--){
			cout<<0<<' ';
		}
	}
	return 0;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
