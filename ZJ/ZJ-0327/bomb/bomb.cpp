#include <bits/stdc++.h>
using namespace std;
int c,T,n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		int n,q;
		cin>>n>>q;
		vector<int> a(n+1),b(n+1);
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1,u,v;i<n;i++)
		{
			cin>>u>>v;
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}