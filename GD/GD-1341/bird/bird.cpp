#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
ll c,T,n,p,a[5005],b[5005],ans=0;
ll qpow(ll a,ll b)
{
	ll base=a,c=1;
	while(b)
	{
		if(b&1) c=c*base%mod;
		base=base*base%mod;
		b>>=1;
	}
	return c;
}
void dfs(ll x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)
		{
			if(b[i]!=0&&b[i]!=a[i])
			{
				if(b[i]>i)
				{
					for(int j=i;j<=b[i];j++)
					{
						if(b[j]<i||b[j]>b[i])
						{
							return;
						}
					}
				}
				else
				{
					for(int j=i;j>=b[i];j--)
					{
						if(b[j]!=b[i])
						{
							if(b[j]<b[i]||b[j]>i)
							{
								return;
							}
						}
					}
				}
			}
		}
		ll sum=0;
		for(int i=1;i<=n;i++) sum=sum+b[i];
		ans=(ans+qpow(p,sum))%mod;
		return;
	}
	if(a[x]==0)
	{
		for(int i=0;i<=n;i++)
		{
			b[x]=i;
			dfs(x+1);
			b[x]=0;
		}
	}
	else
	{
		for(int i=1;i<=n;i++)
		{
			b[x]=i;
			dfs(x+1);
			b[x]=0;
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
