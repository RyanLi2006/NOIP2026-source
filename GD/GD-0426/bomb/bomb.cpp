#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int c,t,n,q,a[N],b[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		sort(b+1,b+n+1);
		for(int i=1;i<=n;i++)b[i]+=b[i-1];
		for(int i=1,u,v;i<=n;i++)cin>>u>>v;
		for(int i=1,x,y;i<=q;i++)cin>>x>>y,cout<<b[n-min(n,x)]<<'\n';
	}
}
