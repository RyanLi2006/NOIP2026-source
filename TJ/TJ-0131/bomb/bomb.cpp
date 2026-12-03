#include <iostream>
using namespace std;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t,n,q,a[10000],b[10000],u[10000],v[10000],w[10000],r[10000];
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>q;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j]>>b[j];
		}
		for(int j=1;j<=n;j++)
		{
			cin>>u[j]>>v[j];
		}
		for(int j=1;j<=n;j++)
		{
			cin>>w[j]>>r[j];
		}
	}
	return 0;
}
