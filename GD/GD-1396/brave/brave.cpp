#include<cstdio>
#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,s;
long long idl,idr,fx,ans;
struct stru
{
	long long bmin,prz;
}trr[2000005],trl[2000005];
#define lc u*2
#define rc u*2+1
void push_up(long long u)
{
	trr[u].bmin=max(trr[lc].bmin,trr[rc].bmin-trr[lc].prz);
	trr[u].prz=trr[lc].prz+trr[rc].prz;
	trl[u].bmin=max(trl[rc].bmin,trl[lc].bmin-trl[rc].prz);
	trl[u].prz=trl[rc].prz+trl[lc].prz;
}
void build(long long u,long long l,long long r)
{
	if(l==r)return trr[u]=trl[u]={a[l],a[l]},void();
	long long mid=(l+r)>>1;
	build(lc,l,mid);
	build(rc,mid+1,r);
	push_up(u);
}
long long findy(long long u,long long l,long long r)
{
	if(l==r)return l;
	long long mid=(l+r)>>1;
	if(y<=x[mid])return findy(lc,l,mid);
	if(y>x[mid])return findy(rc,mid+1,r);
}
long long queryr(long long u,long long l,long long r)
{
	if(r<idr||s<=0)return 0;
	if(l>=idr&&trr[u].bmin<=b&&x[r]-y<=s)
	{
		s-=(x[r]-y),y=x[r],b+=trr[u].prz,idr=r+1;
		return trr[u].prz;
	}
	long long mid=(l+r)>>1;
	if(trr[lc].bmin>b)return queryr(lc,l,mid);
	return queryr(lc,l,mid)+queryr(rc,mid+1,r);
}
long long queryl(long long u,long long l,long long r)
{
	if(l>idl||s<=0)return 0;
	if(r<=idl&&trl[u].bmin<=b&&y-x[l]<=s)
	{
		s-=(y-x[l]),y=x[l],b+=trl[u].prz,idl=l-1;
		return trl[u].prz;
	}
	long long mid=(l+r)>>1;
	if(trl[rc].bmin>b)return queryr(rc,mid+1,r);
	return queryl(rc,mid+1,r)+queryl(lc,l,mid);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(trr,0,sizeof(trr));
		memset(trl,0,sizeof(trl));
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		build(1,1,n);
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&s);
			idl=n,idr=n+1,fx=1,ans=0;
			if(y<=x[n])idr=findy(1,1,n),idl=idr-1;
			while(s>0&&(idl>=1&&fx==0||idr<=n&&fx==1))
			{
				if(fx==1)
				{
					ans+=queryr(1,1,n);
					fx=0;
				}
				else
				{
					ans+=queryl(1,1,n);
					fx=1;
				}
			}
			printf("%lld ",ans);
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
