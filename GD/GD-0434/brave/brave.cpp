#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
int n,q;
ll a[500005];
ll x[500005],pre[500005];
ll tim[500005];
bool A[25]={0,1,1,0,1,1,1};
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&T);
	if (c>=15&&c<=17)
	{
		while(T--)
		{
			scanf("%d %d",&n,&q);
			for (int i=1;i<=n;i++)
			{
				scanf("%lld",&a[i]);
				pre[i]=pre[i-1]+a[i];
			}
			for (int i=1;i<=n;i++)
			{
				scanf("%lld",&x[i]);
			}
			for (int i=1;i<=q;i++)
			{
				ll b,y,r;
				scanf("%lld %lld %lld",&b,&y,&r);
				int now=lower_bound(x+1,x+1+n,y)-x;
				if ((now==n&&y>x[n])||(r<x[now]-y)) 
				{
					printf("%lld ",b);
					continue;
				}
				if (now==0) now=1;
				ll res=b-pre[now-1],pos=1;
				r=r-(x[1]-y);
				for (int j=1;j<n;j++)
				{
					pos=j;
					if (r<x[j+1]-x[j]||a[j+1]-pre[j]>res)
					{
						break;
					}
					r-=x[j+1]-x[j];
				} 
				if ((pos==n-1)&&(r>=x[n]-x[n-1])&&(pre[n-1]+b>=a[n]))
				{
					pos++;
				}
				if (pos==-1) printf("%lld ",b);
				else printf("%lld ",b+pre[pos]);
			}
			putchar('\n');
		}
		return 0;
	}
	while(T--)
	{
		bool fx=0;
		scanf("%d %d",&n,&q);
		for (int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			tim[i]=0;
		}
		for (int i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
		}
		for (int i=1;i<=q;i++)
		{
			ll b,y,r;
			int now;
			fx=0;
			scanf("%lld %lld %lld",&b,&y,&r);
			now=lower_bound(x+1,x+1+n,y)-x;
			if (now==n&&y>x[n]) 
			{
				printf("%lld ",b);
				continue;
			}
			if (now==0) now=1;
			while(r>0)
			{
				if (fx) y--;
				else y++;
				if (y==x[now])
				{
					if (b>=a[now]) 
					{
						if (tim[now]!=i) b+=a[now];
						tim[now]=i;
						if (fx==0) now++;
						else now--;
					}
					else 
					{
						if (fx) fx=0;
						else fx=1;
						if (fx==0) now++;
						else now--;
					}
				}
				if (now<1||now>n) break;
				r--;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	
	return 0;
}
