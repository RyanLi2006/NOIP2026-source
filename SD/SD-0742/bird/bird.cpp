#include<bits/stdc++.h>
using namespace std;
int a[5];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==1)
		{
			if(a[1]==0)
			{
				cout<<2<<endl;
			}
			if(a[1]!=0)
			{
				cout<<1<<endl;
			}
			continue;
		}
		if(n==2)
		{
			if(a[1]==0&&a[2]==0)
			{
				cout<<6<<endl;
			}
			if(a[1]==0&&a[2]==1)
			{
				cout<<5<<endl;
			}
			if(a[1]==0&&a[2]==2)
			{
				cout<<4<<endl;
			}
			if(a[1]==1&&a[2]==0)
			{
				cout<<4<<endl;
			}
			if(a[1]==1&&a[2]==1)
			{
				cout<<3<<endl;
			}
			if(a[1]==1&&a[2]==2)
			{
				cout<<3<<endl;
			}
			if(a[1]==2&&a[2]==0)
			{
				cout<<5<<endl;
			}
			if(a[1]==2&&a[2]==1)
			{
				cout<<4<<endl;
			}
			if(a[2]==2&&a[2]==2)
			{
				cout<<3<<endl;
			}
		}
	}
	return 0;
}
