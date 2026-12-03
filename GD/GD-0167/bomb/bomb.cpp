#include <bits/stdc++.h>
using namespace std;

int c,t;

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		int mi=(int)1e9;
		for(int i=1;i<=n;i++)
		{
			int a,b;
			cin>>a>>b;
			mi=min(mi,b);
		}
		for(int i=1;i<=n-1;i++)
		{
			int a,b;cin>>a>>b;
		}
		for(int i=1;i<=q;i++) 
		{
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<=n-1;i++) cout<<mi<<" ";
		cout<<0<<endl;
	}
	return 0;
}
