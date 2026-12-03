#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[500010];
int x[500010];
int b[500010];
int y[500010];
int t[500010];
int sum[500010];
int pre[500010];
int mi[500010];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		int n,q;
		scanf("%lld%lld",&n,&q);
		for (int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			mi[i]=mi[i-1];
			pre[i]=pre[i-1]+a[i];
			sum[i]=sum[i-1]+a[i];
			if(a[i]>pre[i-1]) mi[i]+=a[i]-pre[i-1],pre[i]+=mi[i];
		}
		for (int i=1;i<=n;i++) scanf("%lld",&x[i]);
		for (int i=1;i<=q;i++) scanf("%lld%lld%lld",&b[i],&y[i],&t[i]);
		if(c==15||c==16||c==17)
		{
			for (int i=1;i<=q;i++)
			{
				int d=y[i]+t[i];
				int ed;
				if(d>=x[n]) ed=n;
				else
				{
					int f=lower_bound(x+1,x+1+n,d)-x;
					ed=f;
				}
				int dd;
				if(b[i]>=mi[n]) dd=n;
				else dd=upper_bound(x+1,x+1+n,b[i])-x-1;
				ed=min(ed,dd);
				b[i]+=sum[ed];
				printf("%lld ",b[i]);
			}
			printf("\n");
			continue;
		}
		for (int i=1;i<=q;i++)
		{
			int l,r;
			if(y[i]<x[1]) l=0,r=1;
			else if(y[i]>x[n]) l=n,r=n+1;
			else
			{
				r=lower_bound(x+1,x+1+n,y[i])-x;
				l=r-1;
			}
			bool f=1;
			while(t[i])
			{
				if(a[l]>b[i]&&a[r]>b[i]) break;
				if(l==0&&r==n+1) break;
				if(l==0&&!f) break;
				if(r==n+1&&f) break;
				if(f)
				{
					t[i]-=x[r]-y[i];
					y[i]=x[r];
					if(t[i]<0) break;
					if(a[r]<=b[i]) b[i]+=a[r],r++;
					else f=0;
				}
				else
				{
					t[i]-=y[i]-x[l];
					y[i]=x[l];
					if(t[i]<0) break;
					if(a[l]<=b[i]) b[i]+=a[l],l--;
					else f=1;
				}
			}
			printf("%lld ",b[i]);
		}
		printf("\n");
	}
	return 0;
}
