#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
ll read()
{
	ll k=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return k*f;
}
const int N=5010,mod=1e9+7;
ll C,T,n,p,ans,a[N],c[N];
map<ull,ll>mp;
ll fpow(ll a,ll b)
{
	ll sum=1;
	while(b)
	{
		if(b&1)sum=sum*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return sum%mod;
}
void dfs(ll x)
{
	if(x>n)
	{
		ll sum=0;
		ull now=1;
		for(int i=1; i<=n; ++i)
		{
			sum+=c[i];
			now=now*233+c[i];
		}
		if(!mp.count(now))ans=(ans+fpow(p,sum))%mod;
		mp[now]=1;
		return;
	}
	c[x]=a[x];
	dfs(x+1);
	c[x]=x;
	dfs(x+1);
	if(x>=2)
	{
		c[x]=c[x-1];
		dfs(x+1);
	}
	if(x+1<=n)
	{
		c[x]=c[x+1];
		dfs(x+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	C=read();T=read();
	while(T--)
	{
		n=read();p=read();
		for(int i=1; i<=n; ++i)
			a[i]=read();
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}