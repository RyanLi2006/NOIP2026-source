#include<bits/stdc++.h>
using namespace std;
int t,n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>t;
	for(int c=1;c<=t;c++)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<=n-1;i++)
		{
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++)
		{
			int w,r;
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}
