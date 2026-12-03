#include<bits/stdc++.h>
#define N 500005
typedef long long i64;
i64 a[N],x[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	scanf("%*d%d",&t);
	while(t--)
	{
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i)
			scanf("%lld",a+i);
		for(int i=1;i<=n;++i)
			scanf("%lld",x+i);
		x[0]=-0x3fffffffffffffff,x[n+1]=0x3fffffffffffffff; 
		while(q--)
		{
			i64 b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int w=std::upper_bound(x+1,x+n+1,y)-x;
			r-=x[w]-y;
			if(r<0||x[w]<y)
			{
				printf("%lld ",b);
				continue;
			}
			int lm=w-1,rm=w,fl;
			while(1)
			{
				fl=0;
				while(b>=a[rm]&&rm<=n)
				{
					
					b+=a[rm],r-=x[rm+1]-x[rm];
					rm++,fl=1;
					if(rm==n+1||r<0)goto end;
				}
				r-=x[rm]-x[lm];
				if(r<0)break;
				while(b>=a[lm]&&lm>=1)
				{
					b+=a[lm],r-=x[lm]-x[lm-1];
					lm--,fl=1;
					if(lm==0||r<0)goto end;
				}
				r-=x[rm]-x[lm];
				if(r<0||fl==0)break;
			}
			end:
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
