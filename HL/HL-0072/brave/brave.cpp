#include<bits/stdc++.h>
using namespace std;
long long c,t;
struct abc
{
	long long x,y,z;
}a[1000];
int wh(int n,int q)
{
	long long b,y,r,y1,y2=1;
	cin>>b>>y>>r;
	long long bj=1,bj1=y,bj2=y;
	for(int j=1;j<=n;j++)
	{
		if(a[j].y>y)
		{
			y1=j;
			j=n+1;
		}
	}
	bool qwer=0;
	while(qwer==0)
	{
		if(a[1].z==0&&a[n].z==0)
		{
			qwer=1;
		}
		if(r==1)
		{
			qwer=1;
		}
		r--;
		y+=y2;
		if(a[y1].y==y)
		{
			if(a[y1].z=1)
			{
				if(a[y1].x<=b)
				{
					b+=a[y1].x;
					a[y1].z=0;
					y1+=y2;
				}
				else
				{
					y2*=-1;
					y1+=y2;
					if(bj1==y1-y2||bj2==y1-y2)
					{
						return b;
					}
					else
					{
						if(bj==1)
						{
							bj1=y1-y2;
							bj=2;
						}
						else
						{
							bj2=y1-y2;
							bj=1;
						}
					}
				}
			}
			else
			{
				y1+=y2;
				y-=y2;
				r++;
			}
		}
		if(y1==0||y1==n+1)
		{
			y2*=-1;
			y1+=y2;
		}
	}
	return b;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int f=1;f<=t;f++)
	{
		long long n,q;
		cin>>n>>q;
		for(int e=1;e<=n;e++)
		{
			cin>>a[e].x;
			a[e].z=1;
		}
		for(int e=1;e<=n;e++)
		{
			cin>>a[e].y;
		}
		for(int i=1;i<=q;i++)
		{
			cout<<wh(n,q)<<" ";
			for(int e=1;e<=n;e++)
			{
				a[i].z=1;
			}
		}
		cout<<'\n';
	}
	return 0;
}
