#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q,u,v,ans;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q,ans=1e18;
		for(int i=1;i<=n;i++) cin>>u>>v,ans=min(ans,v);
		for(int i=1;i<n;i++) cin>>u>>v;
		for(int i=1;i<=q;i++){
			cin>>u>>v;
			cout<<ans<<'\n'; 
		}
	}
	return 0;
} 
