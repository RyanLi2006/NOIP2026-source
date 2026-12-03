#include <bits/stdc++.h>
using namespace std;
int c,T,n,q,y,x[500005],Y[2],p[500005],A[500005];
long long b,t,a[500005],sum[500005];
bool d,u;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	if(15<=c&&c<=17)
	{
		while(T--)
		{
			int cnt=0;
			scanf("%d%d",&n,&q);
			for(int i=1;i<=n;i++)
			{
				scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
				if(!cnt||a[i]-sum[i-1]>a[p[cnt]]-sum[p[cnt]-1])p[++cnt]=i,A[cnt]=a[i]-sum[i-1];
			}
			p[cnt+1]=n+1;
			for(int i=1;i<=n;i++)scanf("%d",&x[i]);
			while(q--)
			{
				scanf("%lld%d%lld",&b,&y,&t);
				int k=upper_bound(A+1,A+cnt+1,(int)min(b,(long long)A[cnt]))-A;
				int h=upper_bound(x+1,x+n+1,(int)min(y+t,1ll*x[n]))-x-1;
				printf("%lld ",b+sum[min(p[k]-1,h)]);
			}
			printf("\n");
		}
		return 0;
	}
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)scanf("%d",&x[i]);
		while(q--)
		{
			scanf("%lld%d%lld",&b,&y,&t);
			Y[1]=lower_bound(x+1,x+n+1,y)-x;
			d=1,Y[0]=Y[1]-1,u=0;
			while(Y[d]&&Y[d]<=n)
			{
				t-=abs(x[Y[d]]-y);
				if(t<0)break;
				y=x[Y[d]];
				if(b>=a[Y[d]])b+=a[Y[d]],Y[d]+=(d?1:-1),u=0;
				else if(u)break;
				else d=!d,u=1;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}