#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,mx;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		mx=0;
		for(int i=1;i<=n;i++)
		{
			int a,b;
			cin>>a>>b;
			mx=max(mx,b);
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++)
		{
			int w,r;
			cin>>w>>r;
			cout<<mx<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
