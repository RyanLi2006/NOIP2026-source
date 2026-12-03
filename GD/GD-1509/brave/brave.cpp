#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+200;
ll c,T;
ll n,q,cnt;
ll vis[maxn];
ll a[maxn],x[maxn],h[maxn],sum[maxn];
ll b,y,r;
ll DP(ll id,ll f,ll w,ll m,ll v)
{
	if(f==1 and id==n)
	{
		return v;
	}
	if(f==0 and id<=1) return v;
	if(f==1)
	{
		if(m<x[id+1]-w) return v;
		if(a[id+1]>v)
		{
			return DP(id+1,0,x[id+1],m-x[id+1]+w,v);
		} 
		else
		{
			if(vis[id+1]!=cnt) 
			{
				vis[id+1]=cnt;
				return DP(id+1,1,x[id+1],m-x[id+1]+w,v+a[id+1]);
			}
			else
			{
				return DP(id+1,1,x[id+1],m-x[id+1]+w,v);
			}
		}
	}
	else
	{
		if(m<w-x[id-1]) return v;
		if(a[id-1]>v)
		{
			return DP(id-1,1,x[id-1],m+x[id-1]-w,v);
		} 
		else
		{
			if(vis[id-1]!=cnt) 
			{
				vis[id-1]=cnt;
				return DP(id-1,0,x[id-1],m+x[id-1]-w,v+a[id-1]);
			}
			else
			{
				return DP(id-1,0,x[id-1],m+x[id-1]-w,v);
			}
		}
	}
}
void sol()
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
	}
	for(int i=1;i<=n;++i)
	{
		cin>>x[i];
	}
	while(q--)
	{
		cnt++;
		cin>>b>>y>>r;
		ll l1=1,r1=n,id=0;
		while(l1<=r1)
		{
			ll mid=(l1+r1)>>1;
			if(y>x[mid])
			{
				id=mid;
				l1=mid+1;
			}
			else
			{
				r1=mid-1;
			}
		}
		if(b<a[id] and b<a[id+1])
		{
			cout<<b<<' ';
			continue; 
		}
		cout<<DP(id,1,y,r,b)<<' ';
	}
}
void sol2()
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		if(a[i-1]+h[i-1]>=a[i])
		{
			h[i]=h[i-1];
		}
		else
		{
			h[i]=h[i-1]+a[i]-a[i-1]-h[i-1];
		}
	}
	for(int i=1;i<=n;++i)
	{
		cin>>x[i];
	}
	while(q--)
	{
		cnt++;
		cin>>b>>y>>r;
		ll l1=1,r1=n,id=0;
		while(l1<=r1)
		{
			ll mid=(l1+r1)>>1;
			if(y>x[mid])
			{
				id=mid;
				l1=mid+1;
			}
			else
			{
				r1=mid-1;
			}
		}
		if(b<a[id] and b<a[id+1])
		{
			cout<<b<<' ';
			continue; 
		}
		l1=id+1,r1=n;
		ll ans=id;
		while(l1<=r1)
		{
			ll mid=(l1+r1)>>1;
			if(b>=h[mid] and y+r>=x[mid])
			{
				ans=mid;
				l1=mid+1;
			}
			else
			{
				r1=mid-1;
			}
		}
		if(ans==n)
		{
			cout<<b+sum[n]-sum[id]<<' ';
			continue;
		}
		if(y+r<x[ans+1])
		{
			cout<<b+sum[ans]-sum[id]<<' ';
			continue;
		}
		r=x[ans+1]-y;
		y=x[ans+1];
		b+=sum[ans]-sum[id];
		l1=1,r1=id-1;
		ll num=id-1;
		while(l1<=r1)
		{
			ll mid=(l1+r1)>>1;
			if(y-r<=x[mid])
			{
				num=mid;
				r1=mid-1;
			}
			else
			{
				l1=mid-1;
			}
		}
		cout<<b+sum[id-1]-sum[num-1]<<' ';
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		if(15<=c and c<=19) sol2();
		else sol();
		cout<<'\n';
	}
	return 0;
}
