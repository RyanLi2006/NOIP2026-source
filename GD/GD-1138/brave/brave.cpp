#include<bits/stdc++.h>
using namespace std;
long long e,t,n,q,a[1000005],x[1000005],ans[1000005],sum[1000005],maxx;
struct abc
{
	long long b,y,r,ans,id;
}c[10000005];
bool cmp(abc x,abc y)
{
	return x.b<y.b;
}
long long getup(long long y)
{
	long long l=0,r=n+1;
	while(l+1<r)
	{
		long long mid=(l+r)/2;
		if(x[mid]>=y)
		{
			r=mid;
		}
		else
		{
			l=mid;
		}
	}
	return r;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>e>>t;
	while(t--)
	{
		cin>>n>>q;
		maxx=0;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			maxx=max(maxx,a[i]);
		}
		sum[n+1]=sum[n];
		for(long long i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(long long i=1;i<=q;i++)
		{
			cin>>c[i].b>>c[i].y>>c[i].r;
			c[i].id=i;
		}
		if(e>=15&&e<=17)
		{
			for(int i=1;i<=q;i++)
			{
				c[i].r-=x[1]-c[i].y;
				c[i].y=x[1];
			}
			sort(c+1,c+q+1,cmp);
			long long farb[1000005],k=0,j=1;
			for(int i=1;i<=n;i++)
			{
				while(c[j].b+k<a[i]&&j<=q)
				{
					farb[j]=i-1;
					j++;
				}
				if(j>q)
				{
					break;
				}
				k+=a[i];
			}
			while(j<=q)
			{
				farb[j]=n+1;
				j++;
			}
			for(int i=1;i<=q;i++)
			{
				ans[c[i].id]=c[i].b+sum[min(farb[i],getup(c[i].y+c[i].r+1)-1)];
			}
			for(int i=1;i<=q;i++)
			{
				cout<<ans[i]<<(i!=q?" ":"");
			}
			cout<<endl;
			continue;
		}
		for(long long i=1;i<=q;i++)
		{
			long long l,r,ans=c[i].b,to=0;
			//cout<<getup(c[i].y)<<" "<<c[i].y<<" ";
			if(getup(c[i].y)>n)
			{
				cout<<c[i].b<<(i!=q?" ":"");
				continue;
			}
			if(c[i].b<a[getup(c[i].y)]&&getup(c[i].y)<=1)
			{
				cout<<c[i].b<<(i!=q?" ":"");
				continue;
			}
			if(c[i].b>=a[getup(c[i].y)])
			{
				ans+=a[getup(c[i].y)];
				c[i].r-=x[getup(c[i].y)]-c[i].y;
				l=r=getup(c[i].y);
				to=1;
				c[i].y=x[getup(c[i].y)];
			}
			else if(c[i].b>=a[getup(c[i].y)-1ll])
			{
				ans+=a[getup(c[i].y)-1ll];
				c[i].r-=2ll*x[getup(c[i].y)]-c[i].y-x[getup(c[i].y)-1];
				l=r=getup(c[i].y)-1ll;
				to=-1ll;
				c[i].y=x[getup(c[i].y)-1ll];
			}
			else
			{
				cout<<c[i].b<<(i!=q?" ":"");
				continue;
			}
			if(c[i].r<0ll)
			{
				cout<<c[i].b<<(i!=q?" ":"");
				continue;
			}
			while(c[i].r>=0ll)
			{
				if(ans>=maxx)
				{
					if(to==1)
					{
						ans+=sum[getup(x[r]+c[i].r+1)-1]-sum[r];
					}
					if(to==-1)
					{
						ans+=sum[l-1]-sum[getup(x[l]-c[i].r)-1];
					}
					break;
				}
				if(ans<a[r+1ll]&&ans<a[l-1ll])
				{
					break;
				}
				if(r>n||l<1ll)
				{
					break;
				}
				if((r==n&&to==1ll)||(l==1ll&&to==-1ll))
				{
					break;
				}
				if(to==1ll)
				{
					if(ans>=a[r+1ll])
					{
						if(c[i].r>=x[r+1ll]-x[r])
						{
							c[i].r-=x[r+1ll]-x[r];
							ans+=a[r+1ll];
							r++;
						}
						else
						{
							c[i].r=-1ll;
						}
					}
					else
					{
						to=-1ll;
						c[i].r-=x[r+1]-x[r]+x[r+1]-x[l];
					}
				}
				else
				{
					if(ans>=a[l-1ll])
					{
						if(c[i].r>=x[l]-x[l-1ll])
						{
							c[i].r-=x[l]-x[l-1ll];
							ans+=a[l-1ll];
							l--;
						}
						else
						{
							c[i].r=-1ll;
						}
					}
					else
					{
						to=1ll;
						c[i].r-=x[r]-x[l-1ll]+x[l]-x[l-1ll];
					}
				}
			}
			cout<<ans<<(i!=q?" ":"");
		}
		cout<<endl;
	}
	return 0;
}
