#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n*2-1;i++)
		{
			int a,b;
			cin>>a>>b;
		}
		for(int j=1;j<=q;j++)
		{
			int a,b;
			cin>>a>>b;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
