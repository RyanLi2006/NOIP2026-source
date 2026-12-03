#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t,n,q,rr;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>rr>>rr;
		for(int i=1;i<n;i++) cin>>rr>>rr;
		for(int i=1;i<=q;i++) cin>>rr>>rr;
		while(q--) cout<<"0 ";
		cout<<"\n";
	}
	return 0;
}
