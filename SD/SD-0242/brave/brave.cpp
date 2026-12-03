#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=5e5+10;
int c,T;
int n,q;
int a[M],x[M];
ll f[M],dp[M];
void init()
{
	for(int i=1;i<=n;i++)
	{
		f[i]=dp[i]=0;
		f[i]=f[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		dp[i]=max(dp[i-1],a[i]-f[i-1]);
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&x[i]);
		}
		if(c==15||c==16||c==17)
		{	
			init();
			int b,y;
			ll t,ans=0;
			for(int i=1;i<=q;i++)
			{
				scanf("%d%d%lld",&b,&y,&t);
				int k=upper_bound(x+1,x+n+1,y+t)-x-1;
				int p=upper_bound(dp+1,dp+n+1,b)-dp-1;
				int h=min(k,p);
				if(h<=0) ans=b;
				else ans=f[min(k,p)]+b;
				if(i!=q) printf("%lld ",ans);
				else printf("%lld",ans);
			}
			puts("");
			continue;
		}
		int b,y;
		ll t,ans=0;
		for(int i=1;i<=q;i++)
		{
			scanf("%d%d%lld",&b,&y,&t);
			if(c==15||c==16||c==17)
			{
				if(i!=q) printf("%lld ",ans);
				else printf("%lld",ans);
				continue;
			}
			int l,r,opt=1;
			r=upper_bound(x+1,x+n+1,y)-x;
			l=r-1;
			ans=b;
			while(t>0ll)
			{
				if((r>=n+1&&opt==1)||(l<=0&&opt==2)) break;
				if(a[r]>ans&&a[l]>ans) break;
				if(opt==1)
				{
					while(a[r]<=ans&&r<=n)
					{
						t-=x[r]-y;
						y=x[r];
						if(t<0ll) break;
						ans+=a[r];
						r++;
					}
					if(r<=n&&t>0) t-=x[r]-y,y=x[r],opt=2;
				}
				else
				{
					while(a[l]<=ans&&l>=1)
					{
						t-=y-x[l];
						y=x[l];
						if(t<0ll) break;
						ans+=a[l];
						l--;
					}
					if(l>=1&&t>0) t-=y-x[l],y=x[l],opt=1;
				}
			}
			if(i!=q) printf("%lld ",ans);
			else printf("%lld",ans);
		}
		puts("");
	}
	return 0;
}
/*
0 1
6 6
9 16 13 16 30 8 
214355056 214355059 214355070 214355087 214355103 214355120 
25 214355080 668
26 214355050 621
12 214355075 230
23 214355099 42
11 214355140 211
11 214355121 52
*/
