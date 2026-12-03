#include<bits/stdc++.h>
using namespace std;
long long n,q,a[1000010],x[1000010],b[1000010],y[1000010],t[1000010],ans[1000010],f[1000010],pre[1000010],nxt[1000010],chu=0;
long long findnxt(long long x)
{
	if(x==-1)
	{
		return -1;
	}
	if(f[x]==1)
	{
		nxt[x]=findnxt(nxt[x]);
		return nxt[x];
	}
	return x;
}
long long findpre(long long x)
{
	if(x==-1)
	{
		return -1;
	}
	if(f[x]==1)
	{
		pre[x]=findpre(pre[x]);
		return pre[x];
	}
	return x;
}
void right(long long flag,long long id,long long s,long long placeid,long long step)
{
	if(placeid==-1)
	{
		return ;
	}
	step-=(long long)abs(x[placeid]-s);
	if(step<0)
	{
		return ;
	}
	if(ans[id]>=a[placeid])
	{
		chu=1;
		f[placeid]=1;
		ans[id]+=a[placeid];
		s=x[placeid];
		if(flag==1)
		{
			right(flag,id,s,findnxt(nxt[placeid]),step);
		}
		else
		{
			right(flag,id,s,findpre(pre[placeid]),step);
		}
	}
	else
	{
		if(chu==0)
		{
			return ;
		}
		chu=0;
		s=x[placeid];
		if(flag==1)
		{
			flag=0;
			right(flag,id,s,findpre(pre[placeid]),step);
		}
		else
		{
			flag=1;
			right(flag,id,s,findnxt(nxt[placeid]),step);
		}
	}
	return ;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long C,T;
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		memset(nxt,-1,sizeof(nxt));
		memset(pre,-1,sizeof(pre));
		memset(f,0,sizeof(f));
		scanf("%lld%lld",&n,&q);
		for(long long i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			if(i!=n)
			{
				nxt[i]=i+1;
			}
			if(i!=1)
			{
				pre[i]=i-1;
			}
		}
		for(long long i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
		}
		for(long long i=1;i<=q;i++)
		{
			for(long long j=1;j<=n;j++)
			{
				if(j!=n)
				{
					nxt[i]=i+1;
				}
				if(j!=1)
				{
					pre[i]=i-1;
				}
				f[j]=0;
			}
			scanf("%lld%lld%lld",&b[i],&y[i],&t[i]);
			long long l=1,r=n,best=-1;
			while(l<=r)
			{
				long long mid=(l+r)/2;
				if(x[mid]>y[i])
				{
					best=mid;
					r=mid-1;
				}
				else
				{
					l=mid+1;
				}
			}
			ans[i]=b[i];
			if(best==-1)
			{
				continue;
			}
			if(f[best])
			{
				best=findnxt(nxt[best]);
			}
			right(1,i,y[i],best,t[i]);
		}
		for(long long i=1;i<=q;i++)
		{
			printf("%lld ",ans[i]);
		}
		printf("\n");
	}
	return 0;
}
