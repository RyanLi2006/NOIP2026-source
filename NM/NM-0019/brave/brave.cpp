#include <bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500010],x[500010],b[500010],g,y,t,s,d,f;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		while(q--)
		{
			scanf("%lld%lld%lld",&g,&y,&t);
			if(y>x[n])
			{
				printf("%lld",g);
				if(q)printf(" ");
				continue;
			}
			for(int i=1;i<=n;i++)b[i]=0;
			if(y<x[1])
			{
				s=1,d=1,f=1;
			}
			else
			{
				long long l=1,r=n;
				while(l<r)
				{
					long long mid=(l+r)/2;
					if(x[mid]<y)l=mid+1;
					else r=mid;
				}
				s=l,d=1,f=1;
			}
			while(1)
			{
				if(f)
				{
					f=0;
					t-=(x[s]-y);
				}
				else
				{
					if((s==n and d==1) or (s==1 and d==-1))break;
					s=s+d;
					t-=abs(x[s]-x[s-d]);
				}
				if(t<0)break;
				if(b[s]!=3)
				{
					if(g>=a[s])
					{
						g+=a[s];
						b[s]=3;
					}
					else
					{
						b[s]++;
						if(b[s]==2)
						{
							break;
						}
						d=-d;
					}
				}
			}
			printf("%lld",g);
			if(q)printf(" ");
		}
		printf("\n");
	}
	return 0;
}