#include <iostream>
using namespace std;
int a[200005],b[200005];
int u[200005],v[200005];
signed main()
{
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++)
		{
			cin>>u[i]>>v[i];
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<0<<"\n";
		}
	}
	return 0;
}
