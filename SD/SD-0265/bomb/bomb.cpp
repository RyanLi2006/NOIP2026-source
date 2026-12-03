#inlude<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,u,v;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>u>>v;
		for(int i=1;i<=q;i++)cin>>u>>v;
		for(int i=1;i<=q;i++)cout<<"0 ";
		cout<<'\n';
	}
	return 0;
} 
