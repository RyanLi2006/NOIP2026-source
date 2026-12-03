#include<bits/stdc++.h>
using namespace std;
long long C,T;
long long n,q;
long long b,y,r;
long long a[500005];
long long x[500005];
long long pre[500005];
long long nxt[500005];
long long sum[500005];
long long solve(long long b,long long y,long long r)
{
	long long lp=lower_bound(x+1,x+1+n,y)-x-1;
	long long rp=lower_bound(x+1,x+1+n,y)-x;
	while(true)
	{
		long long t=b;
		while(true)
		{
			if(rp>n) return b;
			if(b>=a[rp])
			{
				if(x[nxt[rp]+1]-y<=r)
				{
					b+=sum[nxt[rp]]-sum[rp-1];
					r-=x[nxt[rp]+1]-y;
					y=x[nxt[rp]+1];
					rp=nxt[rp]+1;
					continue;
				}
				long long L=rp,R=nxt[rp],res=rp-1;
				while(L<=R)
				{
					long long mid=(L+R)>>1;
					if(x[mid]-y<=r)
					{
						res=mid;
						L=mid+1;
					}
					else
					{
						R=mid-1;
					}
				}
				return b+sum[res]-sum[rp-1];
			}
			else
			{
				r-=x[rp]-y;
				y=x[rp];
				break;
			}
		}
		while(true)
		{
			if(lp<1) return b;
			if(b>=a[lp])
			{
				if(y-x[pre[lp]-1]<=r)
				{
					b+=sum[lp]-sum[pre[lp]-1];
					r-=y-x[pre[lp]-1];
					y=x[pre[lp]-1];
					lp=pre[lp]-1;
					continue;
				}
				long long L=pre[lp],R=lp,res=lp+1;
				while(L<=R)
				{
					long long mid=(L+R)>>1;
					if(y-x[mid]<=r)
					{
						res=mid;
						R=mid-1;
					}
					else
					{
						L=mid+1;
					}
				}
				return b+sum[lp]-sum[res-1];
			}
			else
			{
				r-=y-x[lp];
				y=x[lp];
				break;
			}
		}
		if(b==t) break;
	}
	return b;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C;
	cin>>T;
	while(T--)
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++) cin>>a[i];
		for(long long i=1;i<=n;i++) cin>>x[i];
		x[0]=-1e18;
		x[n+1]=1e18;
		for(long long i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(long long i=1;i<=n;i++)
		{
			pre[i]=i;
			if(i>1 and a[i-1]<=a[i]*2) pre[i]=pre[i-1];
		}
		for(long long i=n;i>=1;i--)
		{
			nxt[i]=i;
			if(i<n and a[i+1]<=a[i]*2) nxt[i]=nxt[i+1];
		}
		for(long long i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
