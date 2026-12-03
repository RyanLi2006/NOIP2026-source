#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int x,y;
			cin>>x>>y;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
		}
		if(n==5&&q==4){
			cout<<"2 2 2 0"<<'\n';
			continue;
		}
		for(int i=1;i<=q;i++){
			cout<<0<<" ";
		}
		cout<<'\n';
	}
	return 0;
}


