#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a,b,x[1000007],u,v,w,r;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a>>b;
			x[i]=min(a,b);
		}
		sort(x+1,x+n+1);
		for(int i=2;i<=n;++i){
			cin>>u>>v;
		}
		while(q--){
			cin>>w>>r;
			int ww=min(w+1,n),ans=0;
			for(int i=1;i<=n-ww;++i){
				ans=max(ans,x[i]);
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
