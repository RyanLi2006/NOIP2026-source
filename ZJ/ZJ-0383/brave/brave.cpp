#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,T,n,q;
ll a[N],x[N],sum[N];
ll seg[N<<2];
inline int ls(int p)
{
	return (p<<1);
}
inline int rs(int p)
{
	return (p<<1)|1;
}
void build(int l,int r,int p)
{
	if(l==r)
	{
		seg[p]=a[l];
		return;
	}
	int mid=(l+r)>>1;
	build(l,mid,ls(p));
	build(mid+1,r,rs(p));
	seg[p]=max(seg[ls(p)],seg[rs(p)]);
}
int findr(ll xx)
{
	int l=1,r=n,mid,an=n+1;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(xx<x[mid]) 
		{
			an=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return an;
}
int findl(ll xx)
{
	int l=1,r=n,mid,an=0;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(xx>x[mid]) 
		{
			an=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return an;
}
int findtr(ll y,ll tim)
{
	int l=1,r=n,mid,an=n+1;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(x[mid]-y>tim) 
		{
			an=mid;
			r=mid-1;	
		}
		else l=mid+1;
	}
	return an;
}
int findtl(ll y,ll tim)
{
	int l=1,r=n,mid,an=0;
	while(l<=r)
	{
		mid=(l+r)>>1;
		if(y-x[mid]>tim) 
		{
			an=mid;
			l=mid+1;
				
		}
		else r=mid-1;
	}
	return an;
}
int askr(int nl,int nr,int l,int r,int p,ll b)
{
	if(l==r)
	{
		if(seg[p]<=b)
		{
			return -1;
		}
		else return l;
	}
	if(seg[p]<=b)
	{
		return -1;
	}
	int mid=(l+r)>>1,res=-1;
	if(mid>=nl)
	{
		res=askr(nl,nr,l,mid,ls(p),b);
		if(res!=-1) return res;
	}
	if(mid+1<=nr)
	{
		res=askr(nl,nr,mid+1,r,rs(p),b);
		if(res!=-1) return res;
	}
	return -1;
}
int askl(int nl,int nr,int l,int r,int p,ll b)
{
	if(l==r)
	{
		if(seg[p]<=b)
		{
			return -1;
		}
		else return l;
	}
	if(seg[p]<=b)
	{
		return -1;
	}
	int mid=(l+r)>>1,res=-1;
	if(mid+1<=nr)
	{
		res=askl(nl,nr,mid+1,r,rs(p),b);
		if(res!=-1) return res;
	}	
	if(mid>=nl)
	{
		res=askl(nl,nr,l,mid,ls(p),b);
		if(res!=-1) return res;
	}
	return -1;
}
void solve(ll b,ll y,ll tim)
{
	int fx=1,nl=findr(y)-1,peng=0;
	int nr=nl+1;
	while(tim>0)
	{
		if(fx==1)
		{
			int now;
			if(peng==1) now=findr(y);
			else now=findr(y-1);
			if(now==n+1)
			{
				break;
			}
			int up_to=askr(now,n,1,n,1,b);
			if(x[up_to]-y>tim||up_to==-1)
			{
				up_to=findtr(y,tim);
				b+=sum[up_to-1]-sum[nr-1];
				break;
			}
			else
			{
				tim-=(x[up_to]-y);
				y=x[up_to];
				if(up_to==nr) peng++,fx^=1;
				else peng=0;
				if(peng==2) break;
				b+=sum[up_to-1]-sum[nr-1];
				nr=up_to;
			}
		}
		else
		{
			int now;
			if(peng==1) now=findl(y);
			else now=findl(y+1);
			if(now==0)
			{
				break;
			}
			int up_to=askl(1,now,1,n,1,b);
			if(y-x[up_to]>tim||up_to==-1)
			{
				up_to=findtl(y,tim);
				b+=sum[nl]-sum[up_to];
				break;
			}
			else
			{
				tim-=y-x[up_to];
				y=x[up_to];
				if(up_to==nl) peng++,fx^=1;
				else peng=0;
				if(peng==2) break;
				b+=sum[nl]-sum[up_to];
				nl=up_to;
			}	
		}
	}
	printf("%lld ",b);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		scanf("%d%d",&n,&q);
		sum[0]=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
		}
		build(1,n,1);
		for(ll i=1,b,y,tim;i<=q;i++)
		{
			scanf("%lld%lld%lld",&b,&y,&tim);
			solve(b,y,tim);
		}
		printf("\n");
	}
	return 0;
}
