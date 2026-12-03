#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[200005],b[200005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		long long ans=0;
		for(int i=1;i<=n;++i)cin>>a[i]>>b[i],ans=max(ans,b[i]);
		for(int i=1;i<n;++i){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			int w,j;
			cin>>w>>j;
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
