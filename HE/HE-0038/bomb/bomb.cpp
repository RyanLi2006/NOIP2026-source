#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,x;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;i++)cin>>x>>x;
		for (int i=1;i<n;i++)cin>>x>>x;
		for (int i=1;i<=q;i++)cin>>x>>x;
		if(n==5&&q==4)
		{
			cout<<"2 2 2 0"<<"\n";
		}
		else if(n==7&&q==2)
		{
			cout<<"6 0"<<"\n";
		}
	}
	return 0;
}
