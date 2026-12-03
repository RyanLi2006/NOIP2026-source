#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,r,ll,rr,d,sum[500005],mxb[500005],nowmx[500005],posb,posr,poss;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for (int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		if (c>=1&&c<=9)
		{
			while(q--)
			{
				cin>>b>>y>>r;
				if (y>x[n])
				{
					cout<<b<<" ";
					continue;
				}
				rr=upper_bound(x+1,x+1+n,y)-x;
				ll=rr-1;
				d=1;
				while(r)
				{
					if (a[ll]>b&&a[rr]>b)
					{
						break;
					}
					if (d==1)
					{
						if (x[rr]-y>r)
						{
							break;
						}
						if (rr>n)
						{
							break;
						}
						if (rr<=n&&b>=a[rr])
						{
							b+=a[rr];
							r-=x[rr]-y;
							y=x[rr];
							rr++;
							if (rr>n)
							{
								break;
							}
						}
						else if (rr<=n&&b<a[rr])
						{
							r-=x[rr]-y;
							y=x[rr];
							d=0;
						}
					}
					else
					{
						if (y-x[ll]>r)
						{
							break;
						}
						if (ll==0)
						{
							break;
						}
						if (ll>=1&&b>=a[ll])
						{
							b+=a[ll];
							r-=y-x[ll];
							y=x[ll];
							ll--;
						}
						else if (ll>=1&&b<a[ll])
						{
							r-=y-x[ll];
							y=x[ll];
							d=1;
						}
					}
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
		else if (c>=15&&c<=17)
		{
			for (int i=1;i<=n;i++)
			{
				sum[i]=sum[i-1]+a[i];
				nowmx[i]=max(nowmx[i-1],a[i]);
			}
			for (int i=1;i<=n;i++)
			{
				long long now=nowmx[i]-sum[i-1];
				mxb[i]=max(mxb[i-1],now);
			}
			while(q--)
			{
				cin>>b>>y>>r;
				if (b>=mxb[n])
				{
					posb=n;
				}
				else
				{
					posb=upper_bound(mxb+1,mxb+1+n,b)-mxb-1;
				}				
				if (y+r>=x[n])
				{
					posr=n;
				}
				else
				{
					posr=upper_bound(x+1,x+1+n,y+r)-x-1;
				}
				poss=min(posb,posr);
				cout<<b+sum[poss]<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
