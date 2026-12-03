#include <bits/stdc++.h>
using namespace std;
#define int long long 
int c,T,a[500005],x[500005],n,q,sum[500005],minta[500005];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while (T--)
	{
		cin>>n>>q;
		int suma=0,maxx=0;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
			suma+=a[i];
			sum[i]=sum[i-1]+a[i];
			maxx=max(maxx,a[i]);
			minta[i]=max(minta[i-1],a[i]-sum[i-1]);
		}
		
		for (int i=1;i<=n;i++)
		{
			cin>>x[i];
			
		}
		x[0]=-1e18;
		a[0]=1e18;
		x[n+1]=1e18;
		a[n+1]=1e18;
		minta[n+1]=max(minta[n],a[n+1]-sum[n]);
		if (c>=15&&c<=17)
		{
			for (int i=1;i<=q;i++)
			{
				int b,y,r;
				cin>>b>>y>>r;
				int pos=upper_bound(minta,minta+n+2,b)-minta-1;
				b=min(b+sum[pos],b+sum[upper_bound(x,x+n+2,y+r)-x-1]);
//				if (i<=10)
//				{
//					cerr<<b+sum[pos]<<' '<<b+sum[upper_bound(x,x+n+2,y+r)-x-1]<<'\n';
//				}
				if (i==q)cout<<b;
				else cout<<b<<' ';
			}
			cout<<'\n';
			
			continue;
		}
		for (int i=1;i<=q;i++)
		{
			int b,y,r;
			cin>>b>>y>>r;
			int fstb=b;
			int curdir=1;
			int rid=upper_bound(x,x+n+2,y)-x,lid=rid-1;
			
			while (r)
			{
//				cerr<<b<<' '<<y<<' '<<r<<' '<<lid<<' '<<rid<<'\n';
				if (curdir==1)
				{
					r-=x[rid]-y;
					if (r<0)
					{
						break;
					}
					y=x[rid];
					if (b>=a[rid])
					{
						b+=a[rid];
						rid++;
					}
					else
					{
						curdir=-curdir;
					}
				}
				else
				{
					r-=y-x[lid];
					if (r<0)
					{
						break;
					}
					y=x[lid];
					if (b>=a[lid])
					{
						b+=a[lid];
						lid--;
					}
					else
					{
						curdir=-curdir;
					}
				}
				if (a[lid]>b&&a[rid]>b)
				{
					break;
				}
				if (b>=maxx)
				{
					if (curdir==1)
					{
						int z=upper_bound(x,x+n+2,y+r)-x-1;
						b+=sum[z]-sum[rid-1];
					}
					else
					{
						int z=lower_bound(x,x+n+2,y-r)-x;
						b+=sum[lid]-sum[z-1];
					}
					break;
				}
			}
			
//			cerr<<"_________________\n";
			if (i==q)cout<<b;
			else cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
