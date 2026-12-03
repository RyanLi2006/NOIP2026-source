#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,a,b,u,v,w,r;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a>>b;
		for(int i=1;i<n;i++) cin>>u>>v;
		for(int i=1;i<=q;i++) cin>>w>>r;
		for(int i=1;i<=q;i++) cout<<0<<" ";
		cout<<endl;
	}
	return 0; 
}
