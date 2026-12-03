#include<bits/stdc++.h>
using namespace std;
int s,t;
int n,q;
int a[500005];
int x[500005];
int ch[500005];
bool vis[500005];
long long c,d,e;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&s,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&x[i]);
			ch[i]=x[i]-x[i-1];
		}
		while(q--)
		{
			scanf("%lld%lld%lld",&c,&d,&e);
			for(int i=1;i<=n;i++)vis[i]=0;
			int r=upper_bound(x+1,x+n+1,d)-x;
			if(a[r]>c&&a[r-1]>c)
			{
				printf("%lld ",c);
				continue;
			}
			if(x[r]-d>e)
			{
				printf("%lld ",c);
				continue;
			}
			if(x[r]-d==e)
			{
				if(a[r]>c)printf("%lld ",c);
				else printf("%lld ",a[r]+c);
				continue;
			}
			e-=x[r]-d;
			vis[r]=1;
			int f=1;
			while(e>=0)
			{
				if(c>=a[r])
				{
					c+=a[r];
				}
				else f*=-1;
				if(f==1)
				{
					r+=f;
					e-=ch[r];
					while(vis[r]==1&&r<=n&&e>=0)
					{
						r+=f;
						e-=ch[r];
					}
				}
				else
				{
					e-=ch[r];
					r+=f;
					while(vis[r]==1&&r>=1&&e>=0)
					{
						e-=ch[r];
						r+=f;
					}
				}
				if(e<0)break;
				if(r>=n)
				{
					if(a[r]<=c)c+=a[r];
					break;
				}
				if(r<=1)
				{
					if(a[r]<=c)c+=a[r];
					break;
				}
			}
			printf("%lld ",c);
		}
		printf("\n");
	}
}
