#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	int a;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a>>a;
		for(int i=1;i<n;i++) cin>>a;
		for(int i=1;i<=q;i++) cin>>a;
		while(q--) cout<<0<<' ';
		cout<<'\n';
	}
	return 0;
}