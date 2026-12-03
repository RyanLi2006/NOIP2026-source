#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,c,n,q,a[500005],x[500005],sum[500005];
ll search(ll l,ll r,ll X)
{
	ll mid;
	while(l<r)
	{
		mid=l+r>>1;
		if(x[mid]>X)r=mid;
		else l=mid+1;
	}
	if(x[l]<X)l++;
	return l;
}
ll search2(ll l,ll r,ll X)
{
	ll mid;
	while(l<r)
	{
		mid=l+r>>1;
		if(x[mid]>X)r=mid;
		else l=mid+1;
	}
	if(x[l]>X)l--;
	return l;
}
bool vis[500005];
ll search3(ll l,ll r,ll x,ll b)
{
	while(l<r)
	{
		ll mid=l+r>>1;
		if(b+sum[mid]-sum[l]>=a[mid+1])l=mid+1;
		else r=mid;
	}
	return l-1;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17)
	{
		while(t--)
		{
			ll b,y,r;
			cin>>n>>q;
			for(ll i=1;i<=n;i++)cin>>a[i];
			for(ll i=1;i<=n;i++)cin>>x[i];
			for(ll i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
			for(ll i=1;i<=q;i++)
			{
				cin>>b>>y>>r;
				ll id=search(1,n+1,y);
				ll id2=search2(1,n+1,y+r);
				ll p=search3(id,id2+1,y,b);
				cout<<b+sum[p]-sum[id-1]<<" ";
			}
			cout<<"\n";
		}
	}
	while(t--)
	{
		ll b,y,r;
		cin>>n>>q;
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=1;i<=n;i++)cin>>x[i];
		for(ll i=1;i<=q;i++)
		{
			for(ll j=1;j<=n;j++)vis[j]=0;
			cin>>b>>y>>r;
			ll fx=1,id=search(1,n+1,y);
			if(x[id]-y>r)
			{
				cout<<b<<" ";
				continue;
			}
			else 
			{
				r-=(x[id]-y);
				y=x[id];
				if(a[id]<=b)
				{
					b+=a[id];
					vis[id]=1;
				}
				else 
				{
					fx=-1;
				}
			}
			while(r>=0)
			{
				if(fx==1)
				{
					id++;
					if(r<x[id]-y)break;
					else if(id>n)break;
					else
					{
						r-=(x[id]-y);
						y=x[id];
						if(vis[id]==1)continue;
						if(b>=a[id])
						{	
							b+=a[id];
							vis[id]=1;
						}
						else fx=-fx;
					}
				}
				else
				{
					id--;
					if(r<y-x[id])break;
					else if(id<1)break;
					else
					{
						r-=(y-x[id]);
						y=x[id];
						if(vis[id]==1)continue;
						if(b>=a[id])
						{
							b+=a[id];
							vis[id]=1;
						}
						else fx=-fx;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

