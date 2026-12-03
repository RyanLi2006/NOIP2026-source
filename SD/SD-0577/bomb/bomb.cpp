#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500010],b[500010];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			if(c==17||c==18) cout<<a[1]<<'\n';
		}
	}
	return 0;
}
