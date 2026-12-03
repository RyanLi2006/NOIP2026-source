#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[200005],b[200005];
struct tree{
	int u,v;
}L[200005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			L[i].u=u;L[i].v=v;			
		}
		for(int w,r;q--;){
			cin>>w>>r;int ans=1e9;
			for(int i=1;i<=w;i++)ans=min(ans,a[i]);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
