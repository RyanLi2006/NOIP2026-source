#include <bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t,n,q;
long long a[N],x[N],sum[N],mx[N],b,y,r;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--)
	{
		scanf("%d%d",&n,&q);
		for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for (int i=1;i<=n;i++) scanf("%lld",&x[i]);
		if (c<=12)
		{
			while (q--)
			{
				scanf("%lld%lld%lld",&b,&y,&r);
				int ll=1,rr=n,p=0;
				while (ll<=rr)
				{
					int mid=(ll+rr)/2;
					if (x[mid]>y) p=mid,rr=mid-1;
					else ll=mid+1;
				}
				if (!p)
				{
					printf("%lld",b);
					if (q) printf(" ");
					continue;
				}
				ll=p-1,rr=p;
				bool op=1;
				r=r-x[rr]+y;
				while ((ll>=1||op==1) && (rr<=n||op==0) && r>=0)
				{
					if (b<a[ll] && b<a[rr]) break;
					else if (op)
					{
						if (a[rr]<=b) b+=a[rr],r=r-x[rr+1]+x[rr],rr++;
						else op=op^1,r=r-x[rr]+x[ll];
					}
					else 
					{
						if (a[ll]<=b) b+=a[ll],r=r-x[ll]+x[ll-1],ll--;
						else op=op^1,r=r-x[rr]+x[ll];
					}
				}
				printf("%lld",b);
				if (q) printf(" ");
			}
		}
		else if (c>=15 && c<=17) 
		{
			for (int i=1;i<=n;i++)
			{
				sum[i]=sum[i-1]+a[i];
				mx[i]=max(mx[i-1],a[i]-sum[i-1]);
			}
			while (q--)
			{
				scanf("%lld%lld%lld",&b,&y,&r);
				int ll=1,rr=n,p=0;
				while (ll<=rr)
				{
					int mid=(ll+rr)/2;
					if (x[mid]-y<=r && mx[mid]<=b) p=mid,ll=mid+1;
					else rr=mid-1;
				}
				b=b+sum[p];
				printf("%lld",b);
				if (q) printf(" ");
			}
		}
		printf("\n");
	}
	return 0;
}
