//T2
#include <bits/stdc++.h>
#define int long long

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	register int c,t,n,q,a[500001],x[500001];
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(register int i=1;i<=n;++i)
		{
			scanf("%lld",a+i);
		}
		for(register int i=1;i<=n;++i)
		{
			scanf("%lld",x+i);
		}
		while(q--)
		{
			register int b,y,t,l,r,flag=1,l2=1,r2=n,mid;
			scanf("%lld%lld%lld",&b,&y,&t);
			while(l2<=r2)
			{
				mid=(l2+r2)>>1;
				if(x[mid]>=y)
				{
					r2=mid-1;
					r=mid;
				}
				else
				{
					l2=mid+1;
				}
			}
			l=r-1;
			while(1)
			{
				if(r>n&&flag==1)
				{
					break;
				}
				if(l<1&&flag==-1)
				{
					break;
				}
				if(t<0)
				{
					break;
				}
				if(b<a[l]&&b<a[r])
				{
					break;
				}
				if(flag==1)
				{
					t=t-x[r]+y;
					if(t<0)
					{
						break;
					}
					y=x[r];
					if(a[r]<=b)
					{
						b=b+a[r];
						r=r+1;
					}
					else
					{
						flag=-1;
					}
				}
				if(flag==-1)
				{
					t=t-y+x[l];
					if(t<0)
					{
						break;
					}
					y=x[l];
					if(a[l]<=b)
					{
						b=b+a[l];
						l=l-1;
					}
					else
					{
						flag=1;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
/*
this motor is not ez
*/
