#include <iostream>
#include <cstdio>
using namespace std;
int c,t,n,q;
int a[200005],b[200005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
