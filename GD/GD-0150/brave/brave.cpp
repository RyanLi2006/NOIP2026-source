#include<iostream>
#include<stdio.h>
using namespace std;
const long long inf=0x3f3f3f3f3f3f3f3f;
char buf[1<<20],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)? EOF:*p1++)
#define upd(t) tr[t].mx=max(tr[tr[t].ls].mx,tr[tr[t].rs].mx)+tr[t].tag
void read(long long &x)
{
	x=0;
	char c=gc();
	long long f=1;
	while(c>'9'||c<'0') f=(c=='-'? -f:f),c=gc();
	while(c>='0'&&c<='9') x=x*10+c-'0',c=gc();
	x*=f;
}
struct node
{
	int l,r;
	int ls,rs;
	long long mx,tag;
}tr[30010000];
long long idx;
long long c,t;
long long n,q;
long long a[510000],x[510000],sum[510000];
int rt[510000];
pair<long long,long long> vc[510000];
long long vidx;
void adt(long long t,long long v)
{
	tr[t].tag+=v;
	tr[t].mx+=v;
}
void build(int &t,long long l,long long r)
{
	tr[t=++idx]=tr[0];
	tr[t].l=l;
	tr[t].r=r;
	if(l==r)
	{
		tr[t].mx=a[l]-sum[l-1];
		return;
	}
	long long mid=l+r>>1;
	build(tr[t].ls,l,mid);
	build(tr[t].rs,mid+1,r);
	upd(t);
}
void add(int &t,long long l,long long r,long long v)
{
	tr[++idx]=tr[t];
	t=idx;
	if(tr[t].l>=l&&tr[t].r<=r) return adt(t,v);
	long long mid=tr[t].l+tr[t].r>>1;
	if(l<=mid) add(tr[t].ls,l,r,v);
	if(r>mid) add(tr[t].rs,l,r,v);
	upd(t);
}
void getsub(long long t,long long l,long long r,long long ntg)
{
	if(tr[t].l>=l&&tr[t].r<=r) return vc[++vidx]={t,ntg},void();
	ntg+=tr[t].tag;
	long long mid=tr[t].l+tr[t].r>>1;
	if(l<=mid) getsub(tr[t].ls,l,r,ntg);
	if(r>mid) getsub(tr[t].rs,l,r,ntg);
}
long long ask(long long t,long long v,long long ntg)
{
	if(tr[t].l==tr[t].r) return tr[t].l;
	ntg+=tr[t].tag;
	if(tr[tr[t].ls].mx+ntg>v) return ask(tr[t].ls,v,ntg);
	return ask(tr[t].rs,v,ntg);
}
long long askf(long long t,long long v,long long ntg)
{
	if(tr[t].l==tr[t].r) return tr[t].l;
	ntg+=tr[t].tag;
	if(tr[tr[t].rs].mx+ntg>v) return askf(tr[t].rs,v,ntg);
	return askf(tr[t].ls,v,ntg);
}
long long query(long long rt,long long l,long long r,long long v)
{
	vidx=0;
	getsub(rt,l,r,0);
	for(int i=1;i<=vidx;i++)
	{
		if(tr[vc[i].first].mx+vc[i].second>v) return ask(vc[i].first,v,vc[i].second);
	}
	return n+1;
}
long long queryf(long long rt,long long l,long long r,long long v)
{
	vidx=0;
	getsub(rt,l,r,0);
	for(int i=vidx;i>=1;i--)
	{
		if(tr[vc[i].first].mx+vc[i].second>v) return askf(vc[i].first,v,vc[i].second);
	}
	return 0;
}
long long find(long long a)
{
	long long l=0,r=n+1;
	while(l+1<r)
	{
		long long mid=l+r>>1;
		if(x[mid]>=a) r=mid;
		else l=mid;
	}
	return r;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c),read(t);
	while(t--)
	{
		idx=0;
		read(n),read(q);
		for(int i=1;i<=n;i++) read(a[i]),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) read(x[i]);
		x[0]=-inf;
		x[n+1]=inf;
		build(rt[1]=0,1,n);
		for(int i=2;i<=n;i++)
		{
			add(rt[i]=rt[i-1],1,i-1,-a[i]);
			add(rt[i],i,n,a[i-1]);
		}
		for(int i=1;i<=q;i++)
		{
			long long b,y,w;
			read(b),read(y),read(w);
			long long p=find(y);
			if(p==n+1||x[p]-y>w)
			{
				printf("%lld ",b);
				continue;
			}
			long long l=p-1,r=p,hc=0;
			w=w-(x[p]-y)+x[r]-x[l];
			bool d=true;
			while(hc<2)
			{
				if(x[r]-x[l]>w) break;
				w-=x[r]-x[l];
				if(d)
				{
					long long k=query(rt[r],r,n,b);
					if(k==r) hc++;
					else hc=0;
					if(x[k]-x[r]>w)
					{
						long long t=find(x[r]+w);
						if(x[t]!=x[r]+w) t--;
						b+=sum[t]-sum[r-1];
						break;
					}
					else
					{
						w-=x[k]-x[r];
						b+=sum[k-1]-sum[r-1];
					}
					r=k;
				}
				else
				{
					long long k=queryf(rt[l],1,l,b);
					if(k==l) hc++;
					else hc=0;
					if(x[l]-x[k]>w)
					{
						long long t=find(x[l]-w);
						b+=sum[l]-sum[t-1];
						break;
					}
					else
					{
						w-=x[l]-x[k];
						b+=sum[l]-sum[k];
					}
					l=k;
				}
				d=!d;
			}
			printf("%lld ",b);
		}
		puts("");
	}
	return 0;
}
