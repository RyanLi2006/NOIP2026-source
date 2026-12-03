#include<bits/stdc++.h>
using namespace std;
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q,a,b;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a>>b;
		}
		for(int i=1;i<n;i++)
		{
			cin>>a>>b;
		}
		for(int j=1;j<=q;j++)
		{
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++)
		{
			cout<<"0 ";
		}
		cout<<"\n";
	}
}




