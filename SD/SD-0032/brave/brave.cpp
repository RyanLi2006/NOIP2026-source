#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read()
{
	ll sum=0,l=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')l=-1;c=getchar();}
	while(isdigit(c)){sum=sum*10+c-'0';c=getchar();}
	return sum*l;
}
const ll inf=1e18;
ll tl[2001000],tr[2001000],ts1[2001000],ts2[2001000];
ll qz1[500100],qz2[500100],c[500100],d[500100];
void Update(ll x)
{
	ts1[x]=max(ts1[x*2],ts1[x*2+1]);
	ts2[x]=max(ts2[x*2],ts2[x*2+1]);
}
void Build(ll x,ll l,ll r)
{
	tl[x]=l;
	tr[x]=r;
	if(l==r)
	{
		ts1[x]=c[l]*2-qz1[l];
		ts2[x]=c[l]*2-qz2[l];
		return;
	}
	ll mid=(l+r)/2;
	Build(x*2,l,mid);
	Build(x*2+1,mid+1,r);
	Update(x);
}
ll Q1(ll x,ll y)
{
	if(tl[x]==tr[x])return tl[x];
	if(ts1[x*2]>y)return Q1(x*2,y);
	return Q1(x*2+1,y);
}
ll Query1(ll x,ll l,ll y)
{
	if(ts1[x]<=y)return inf;
	if(l<=tl[x])return Q1(x,y);
	ll mid=(tl[x]+tr[x])/2;
	if(l<=mid)
	{
		ll res=Query1(x*2,l,y);
		if(res!=inf)return res;
	}
	return Query1(x*2+1,l,y);
}
ll Q2(ll x,ll y)
{
	if(tl[x]==tr[x])return tl[x];
	if(ts2[x*2+1]>y)return Q2(x*2+1,y);
	return Q2(x*2,y);
}
ll Query2(ll x,ll r,ll y)
{
	if(ts2[x]<=y)return inf;
	if(tr[x]<=r)return Q2(x,y);
	ll mid=(tl[x]+tr[x])/2;
	if(mid<r)
	{
		ll res=Query2(x*2+1,r,y);
		if(res!=inf)return res;
	}
	return Query2(x*2,r,y);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll id=read(),t=read();
	while(t--)
	{
		ll n=read(),b=read();qz2[n+1]=0;
		for(ll i=1;i<=n;i++)c[i]=read(),qz1[i]=qz1[i-1]+c[i];
		for(ll i=n;i>=1;i--)qz2[i]=qz2[i+1]+c[i];
		for(ll i=1;i<=n;i++)d[i]=read();
		Build(1,1,n);
		for(ll i=1;i<=b;i++)
		{
			ll s=read(),w=read(),ln=read();
			ll l=lower_bound(d+1,d+1+n,w)-d,r=l-1;
			if(l==1)
			{
				ll nx=min(Query1(1,l,s),upper_bound(d+1,d+1+n,w+ln)-d)-1;
				cout<<s+qz1[nx]<<" ";
				continue;
			}
			else if(r==n)
			{
				cout<<s<<" ";
				continue;
			}
			ll lst1=l,lst2=r;
			while(true)
			{
				ll nx=Query1(1,r+1,s-qz1[r]);
				if(nx==inf||d[nx]-w>ln)
				{
					nx=upper_bound(d+1,d+1+n,w+ln)-d-1;
					cout<<s+max(0ll,qz1[nx]-qz1[r])<<" ";
					break;
				}
				s+=qz1[nx-1]-qz1[r];
				r=nx-1;
				ln-=d[nx]-w;
				w=d[nx];
				nx=Query2(1,l-1,s-qz2[l]);
				if(nx==inf||w-d[nx]>ln)
				{
					nx=lower_bound(d+1,d+1+n,w-ln)-d;
					cout<<s+max(0ll,qz2[nx]-qz2[l])<<" ";
					break;
				}
				s+=qz2[nx+1]-qz2[l];
				l=nx+1;
				ln-=w-d[nx];
				w=d[nx];
				if(l==lst1&&r==lst2)
				{
					cout<<s<<" ";
					break;
				}
				lst1=l;lst2=r;
			}
		}
		cout<<"\n";
	}
	return 0;
}
