#include<bits/stdc++.h>
using namespace std;
struct mw
{
	long long z,x;
	bool b=1;
}a[500009];
long long t,n,q,g,y,r,l=1,ans;
int cc;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cc>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)	cin>>a[i].z;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].x;
		}
		while(q--)
		{
			for(int i=1;i<=n;i++)	a[i].b=1;
			cin>>g>>y>>r;
			if(y>a[n].x)
			{
				cout<<g<<endl;
				continue;
			}
			for(int i=y,k=1;k<=r;i+=l,k++)
			{
				for(int j=1;j<=n;j++)
				{
					if(a[j].x==i&&a[j].b==1)
					{
						if(a[j].z<=g)
						{
							g=g+a[j].z;
							a[j].b=0;
						}
						else
						{
							l=-l;
						}
						break;
					}
				}
			}
			cout<<g<<endl;
		}
	}
	return 0;
}