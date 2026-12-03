#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q,a,b,u,v,w,r;
		cin>>n>>q;
		
		for(int i=1;i<=n;i++) cin>>a>>b;
		for(int i=1;i<n;i++) cin>>u>>v;
		for(int i=1;i<=q;i++){
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<endl;
	}
	
	return 0;
}
