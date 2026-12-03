#include<bits/stdc++.h>
using namespace std;
#define N 1000010
#define mod 1000000007
int c,t;

int n;
long long p;

long long _pow(long long x,long long y)
{
	long long ret=1;
	while(y)
	{
		if(y&1)
		{
			ret=(ret*x)%mod;
		}
		x=(x*x)%mod;
		y/=2;
	}
	return ret;
}

bool vis[N];
long long a[N];
long long b[N];
long long ans;
void f(int x)
{
	if(x==n+1)
	{
		bool f=1;
		long long sss=0;
		for(int i=1;i<=n;i++)
		{
			if(vis[b[i]]==0&&vis[i]&&(b[i-1]!=b[i]&&b[i+1]!=b[i]))
			{
				f=0;
			}
			if(vis[i]&&b[b[b[i]]]==b[i]&&b[b[i]]!=b[i])
			{
				f=0;
			}
			if(b[b[i]]==i&&b[i]!=i&&(vis[i]||vis[b[i]]))
			{
				f=0;
			}
			sss+=b[i];
		}
		if(f==0)return;
//		for(int i=1;i<=n;i++)
//		{
//			printf("%d ",b[i]);
//		}
//		printf("\n");
//		printf("%d\n",sss);
		ans=(ans+_pow(p,sss))%mod;
		return;
	}
	vis[x]=0;
	b[x]=a[x];
	f(x+1);
	vis[x]=1;
	for(int i=1;i<=n;i++)
	{
		if(a[x]==i)continue;
		b[x]=i;
		f(x+1);
	}
	return;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		ans=0;
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		if(n<=20)
		{
			f(1);
			printf("%lld\n",ans);
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			if(a[a[i]]==i&&a[i]==a[a[i]])
			{
				vis[a[i]]=1;
				vis[i]=1;
			}
			if(a[i]==0)
			{
				vis[i]=1;
			}
		}
		
	}
	return 0;
}

