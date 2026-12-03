#include<bits/stdc++.h>
#define ll long long
#define N 500005
#define P 25
using namespace std;
int c,t;
int n,q;
ll sum[N];
ll x[N];
ll b,y,r;
int lx,rx;
ll dl[N][P];
ll dr[N][P];
int querypos(ll pos)
{
	int s=0;
	int l=1,r=n;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(x[mid]<=pos)
		{
			s=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return s;
}
ll querysum(int s,int e)
{
	return sum[e]-sum[s-1];
}
void pre(int n)
{
	for(int j=1;j<=20;j++)
	{
		for(int i=n;i-(1<<j)+1>=1;i--)
		{
			ll now=querysum(i-(1<<(j-1))+1,i)+dl[i][j-1];
			ll target=dl[i-(1<<(j-1))][j-1];
			if(now>=target)dl[i][j]=dl[i][j-1];
			else dl[i][j]=target-now+dl[i][j-1];
		}
	}
	for(int j=1;j<=20;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			ll now=querysum(i,i+(1<<(j-1))-1)+dr[i][j-1];
			ll target=dr[i+(1<<(j-1))][j-1];
			if(now>=target)dr[i][j]=dr[i][j-1];
			else dr[i][j]=target-now+dr[i][j-1];
		}
	}
	return;
}
int main()
{
//	freopen("barve.in","r",stdin);
//	freopen("barve.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			sum[i]=0;
			for(int j=1;j<=20;j++)dl[i][j]=dr[i][j]=1e18;
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&dl[i][0]);
			dr[i][0]=dl[i][0];
			sum[i]=sum[i-1]+dl[i][0];
		}
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		pre(n);
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			lx=querypos(y);
			rx=lx+1;
			int nowpos=rx;
			r-=x[nowpos]-y;
			bool fx=1;
//			if(nowpos>n)
//			{
//				printf("%d ",b);
//				continue;
//			}
//			bool flag=0;
//			while(!flag&&r>0)
//			{
//				if(fx)
//				{
//					bool f=0;
//					if(r<x[nowpos+1]-x[nowpos])
//					{
//						fx=!fx;
//						r-=x[nowpos]-x[lx];
//						continue;
//					}
//					if(nowpos==n)
//					{
//						fx=!fx;
//						continue;
//					}
//					for(int i=20;i>=0;i--)
//					{
//						if(b>=dr[nowpos][i]&&r>=x[nowpos+(1<<i)-1]-x[nowpos])
//						{
//							rx=nowpos+(1<<i)-1;
//							f=1;
//							break;
//						}
//					}
//					if(f)
//					{
//						if(r<=x[rx]-x[nowpos])flag=1;
//						r-=x[rx]-x[nowpos];
//						b+=querysum(nowpos,rx);
//						nowpos=rx;
//					}
//					else
//					{
//						fx=!fx;
//						if(r<=x[nowpos]-x[lx])flag=1;
//						r-=x[nowpos]-x[lx];
//						nowpos=lx;
//					}
//				}
//				else
//				{
//					bool f=0;
//					if(r<x[nowpos]-x[nowpos-1])
//					{
//						fx=!fx;
//						r-=x[rx]-x[nowpos];
//						continue;
//					}
//					if(nowpos==1)
//					{
//						fx=!fx;
//						continue;
//					}
//					for(int i=20;i>=0;i--)
//					{
//						if(b>=dl[nowpos][i]&&r>=x[nowpos]-x[nowpos-(1<<i)+1])
//						{
//							lx=nowpos-(1<<i)+1;
//							f=1;
//							break;
//						}
//					}
//					if(f)
//					{
//						if(r<=x[nowpos]-x[lx])flag=1;
//						r-=x[nowpos]-x[lx];
//						b+=querysum(lx,nowpos);
//						nowpos=lx;
//					}
//					else
//					{
//						fx=!fx;
//						if(r<=x[rx]-x[nowpos])flag=1;
//						r-=x[rx]-x[nowpos];
//						nowpos=rx;
//					}
//				}
//			}
			printf("%lld ",b);
		}
		putchar('\n');
	}
	return 0;
}
