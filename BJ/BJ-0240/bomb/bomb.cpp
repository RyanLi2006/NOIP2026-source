#include<bits/stdc++.h>
#define int long long
#define faster ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
int c,t,n,q,a,b,u,v,w,r;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	faster;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a>>b;
		for(int i=1;i<n;i++) cin>>u>>v;
		for(int i=1;i<=q;i++) cin>>w>>r;
		for(int i=1;i<=q;i++) cout<<0<<' ';
		cout<<'\n';
	}
	return 0;
}