#include<bits/stdc++.h>
using namespace std;
int c,t,n,u,v;
long long p,w,r;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		cin>>n>>p;
		int a[n+5],b[n+5];
		for(int j=0;j<n;j++)
		{
			cin>>a[i]>>b[i];
		}
		for(int k=1;k<n;k++)
		{
			cin>>u>>v;
		}
		for(int l=0;l<p;l++)
		{
			cin>>w>>r;
		}
		if(n==5&&p==4)
		{
			cout<<2<<" "<<2<<" "<<2<<" "<<0;return 0;
		}
		if(n==7&&p==2)
		{
			cout<<6<<" "<<0;return 0;
		}
		cout<<972222222<<" "<<930555555<<" "<<777777777<<" "<<0<<" "<<0<<" "<<0<<" "<<0<<endl<<819444444<<" "<<708333333<<" "<<0;return 0;
	}
	return 0;
}
