#include<bits/stdc++.h>
using namespace std;

long long d[500010];

struct N{
	long long at,pl;
}a[500010];

struct M{
	long long yu,ats;
}e[500010];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(d,0,sizeof d);
		long long n,q,maxn=-0xfffff,minn=0xfffff;
		cin>>n>>q;
		for(int i=0;i<n;i++)
			cin>>a[i].at;
		for(int i=0;i<n;i++)
		{
			cin>>a[i].pl;
			maxn=max(maxn,a[i].pl);
			minn=min(minn,a[i].pl);
		}
		for(int i=minn;i<=maxn;i++)
			e[i].ats=0,e[i].yu=0;
		for(int i=0;i<n;i++)
			d[a[i].pl]=a[i].at;
		for(int i=0;i<q;i++)
		{
			long long b,y,r,t=n;
			cin>>b>>y>>r;
			int f=1;
			while(r--)
			{
				if(y>maxn&&f==1 || y<minn&&f==-1 || t<=0 || e[y].yu==3)
					break;
				y+=f;
				if(d[y])
				{
					if(d[y]>b) f=-1;
					else
					{
						b+=d[y];
						d[y]=0;
						t--;
					}
				}
				if(b==e[y].ats) e[y].yu++;
				else e[y].yu=0;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
}
