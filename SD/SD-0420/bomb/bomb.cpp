#include<iostream>
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		int ans=-1;
		for(int i=1;i<=n;i++)
		{
			int a,b;
			cin>>a>>b;
			ans=max(ans,b);
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=n;i++)
		{
			int r,w;
			cin>>r>>w;
		}
		cout<<ans<<'\n';
	}
}
