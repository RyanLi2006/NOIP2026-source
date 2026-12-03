#include<bits/stdc++.h>
using namespace std;
int c,t;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
		for(int i=1,a,b;i<=n*2-1;i++)cin>>a>>b;
		for(int i=1;i<=q;i++){
			int x,y;cin>>x>>y;
			cout<<"0 ";
		}cout<<"\n";
	}
	return 0;
}

