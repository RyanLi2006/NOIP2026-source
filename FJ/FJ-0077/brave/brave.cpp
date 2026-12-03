#include<bits/stdc++.h>
using namespace std;
long long t,n,q,a[500001],x[500001],sum[500001],maxx[500001],mx[500001];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>t;
	for(int c=1;c<=t;c++)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			maxx[i]=max(maxx[i-1],a[i]);
			mx[i]=max(mx[i-1],maxx[i]-sum[i-1]);
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=1;i<=q;i++)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			if(y>x[n])
			{
				cout<<b<<' ';
				continue;
			}
			if(y<x[1])
			{
				int xx=upper_bound(mx+1,mx+n+1,b)-mx-1;
				int yy=upper_bound(x+1,x+n+1,r+y)-x-1;
				cout<<b+sum[min(xx,yy)]<<' ';
				continue;
			}
			int rr=upper_bound(x+1,x+n+1,y)-x,ll=rr-1;
			bool p=1;
//			cout<<ll<<' '<<rr<<'\n';
			while(p)
			{
				p=0;
				while(rr<=n)
				{
					if(r-(x[rr]-y)>=0)
					{
						r-=(x[rr]-y);
						y=x[rr];
						if(a[rr]<=b)
						{
							p=1;
							b+=a[rr];
							rr++;
						}
						else break;
					}
					else
					{
						r=0;
						break;
					}
				}
				if(rr==n+1||r==0) break;
				while(ll>=1)
				{
					if(r-(y-x[ll])>=0)
					{
						r-=(y-x[ll]);
						y=x[ll];
						if(a[ll]<=b)
						{
							p=1;
							b+=a[ll];
							ll--;
						}
						else break;
					}
					else
					{
						r=0;
						break;
					}
				}
				if(ll==0||r==0) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

27 27 27 27 28 29


0 1
6 2
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1000
28 -5 1000


28 29
*/
