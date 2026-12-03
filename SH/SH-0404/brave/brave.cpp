#include<bits/stdc++.h>
using namespace std;
//thinking :10min ->60pts
//thinking :5min(9:05)-> at most log(v) query on the segmenttree(q*log(n)^2) ->76pts
//thinking :10min(9:15)
//for each i, calculate the first element that is bigger than 2*a[i]->100pts
//coding :30min(9:45) hope to be ->100
long long a[500011];
long long x[500011];
long long l[500011];
long long r[500011];
long long fx[500011];
struct node
{
	long long maxn;
} s[2000011];
void update(int k)
{
	s[k].maxn=max(s[2*k].maxn,s[2*k+1].maxn);
}
void build(int k,int l,int r)
{
	if(l==r)
	{
		s[k].maxn=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(2*k,l,mid);
	build(2*k+1,mid+1,r);
	update(k);
}
int queryl(int k,int l,int r,int ql,int qr,long long x)
{
	if(l==ql&&r==qr)
	{
		if(s[k].maxn<=x)return -1;
		if(l==r)return l;
		int mid=(l+r)>>1;
		int temp=queryl(2*k,l,mid,ql,mid,x);
		if(temp!=-1)return temp;
		else return queryl(2*k+1,mid+1,r,mid+1,qr,x);
	}
	int mid=(l+r)>>1;
	if(qr<=mid)return queryl(2*k,l,mid,ql,qr,x);
	else if(ql>mid)return queryl(2*k+1,mid+1,r,ql,qr,x);
	else
	{
		int temp=queryl(2*k,l,mid,ql,mid,x);
		if(temp!=-1)return temp;
		else return queryl(2*k+1,mid+1,r,mid+1,qr,x);
	}
}
int queryr(int k,int l,int r,int ql,int qr,long long x)
{
	if(l==ql&&r==qr)
	{
		if(s[k].maxn<=x)return -1;
		if(l==r)return l;
		int mid=(l+r)>>1;
		int temp=queryr(2*k+1,mid+1,r,mid+1,qr,x);
		if(temp!=-1)return temp;
		else return queryr(2*k,l,mid,ql,mid,x);
	}
	int mid=(l+r)>>1;
	if(qr<=mid)return queryr(2*k,l,mid,ql,qr,x);
	else if(ql>mid)return queryr(2*k+1,mid+1,r,ql,qr,x);
	else
	{
		int temp=queryr(2*k+1,mid+1,r,mid+1,qr,x);
		if(temp!=-1)return temp;
		else return queryr(2*k,l,mid,ql,mid,x);
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]),fx[i]=fx[i-1]+a[i];
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		x[n+1]=(1LL<<60);
		x[0]=(-(1LL<<60));
		build(1,1,n);
		for(int i=1;i<=n;i++)r[i]=queryl(1,1,n,i,n,2*a[i]),l[i]=queryr(1,1,n,1,i,2*a[i]);		
		for(int i=1;i<=q;i++)
		{
			long long sum,y,hx;
			scanf("%lld%lld%lld",&sum,&y,&hx);
			long long temp=lower_bound(x+1,x+n+1,y)-x;
			if(temp==n+1)
			{
				printf("%lld",sum);
				if(i!=q)printf(" ");
				continue;
			}
			long long ll=temp-1,rr=temp;
			long long p=1;
			long long g=0;
			long long prehx=x[temp]-y;
			while(true)
			{
				if(g>=3)break;
				if(prehx>hx)break;
				if(p==1)
				{
					if(rr==n+1)break;
					if(sum>=a[rr])
					{
						g=0;
						sum+=a[rr];
						long long pre=rr;
						rr=r[rr];
						if(rr==-1)rr=n+1;
						if(x[rr]-x[pre]+prehx>hx)
						{
							long long gx=upper_bound(x+1,x+n+1,x[pre]+(hx-prehx))-x-1;
							sum+=fx[gx]-fx[pre];
							break;
						}
						prehx+=x[rr]-x[pre];
						sum+=fx[rr-1]-fx[pre];
						if(rr==n+1)break;
					}
					else
					{
						if(prehx+x[rr]-x[ll]>hx)break;
						prehx+=x[rr]-x[ll];
						p=0;
						g++;
					}
				}
				else
				{
					if(ll==0)break;
					if(sum>=a[ll])
					{
						g=0;
						sum+=a[ll];
						long long pre=ll;
						ll=l[ll];
						if(ll==-1)ll=0;
						if(x[pre]-x[ll]+prehx>hx)
						{
							long long gx=lower_bound(x+1,x+n+1,x[pre]-(hx-prehx))-x;
							sum+=fx[pre-1]-fx[gx-1];
							break;
						}
						prehx+=x[pre]-x[ll];
						sum+=fx[pre-1]-fx[ll];
						if(ll==0)break;
					}
					else
					{
						if(prehx+x[rr]-x[ll]>hx)break;
						prehx+=x[rr]-x[ll];
						p=1;
						g++;
					}
				}
			}
			printf("%lld",sum);
			if(i!=q)printf(" ");
		}
		printf("\n");
	}
}
