#include<bits/stdc++.h>
using namespace std;
long long a[500002],x[500002];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	long long n,q,b,y,r;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>x[n])
			{
				printf("%lld ",b);
				continue;
			}
			if(y<x[1])
			{
				for(int j=1;j<=n;j++)
				{
					if(r<x[j]-y)
					{
						break;
					}
					if(b<a[j])
					{
						break;
					}
					b+=a[j];
				}
				printf("%lld ",b);
				continue;
			}
			int rr=upper_bound(x+1,x+n+1,y)-x;
			int ll=rr-1,di=0,sl=0,sr=0;
			while(r>=0)
			{
				if(di==0)
				{
					if(rr>n)
					{
						break;
					}
					r-=x[rr]-y;
					if(r<0)
					{
						break;
					}
					y=x[rr];
					if(b>=a[rr])
					{
						sr=0;
						sl=0;
						b+=a[rr];
						rr++;
					}
					else
					{
						sr=1;
						di=1;
						if(sl&&sr)
						{
							break;
						}
					}
				}
				else
				{
					if(ll<1)
					{
						break;
					}
					r-=y-x[ll];
					if(r<0)
					{
						break;
					}
					y=x[ll];
					if(b>=a[ll])
					{
						sl=0;
						sr=0;
						b+=a[ll];
						ll--;
					}
					else
					{
						sl=1;
						di=0;
						if(sl&&sr)
						{
							break;
						}
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
