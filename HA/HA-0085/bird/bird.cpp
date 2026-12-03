#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+10,mod=1e9+7;
ll n,m,s,t,p,ans,C,T;
ll a[N],b[N],l[N],r[N],ao[N];
bool o[N];
map<ll,ll> c;
ll qpow(ll ooo,ll oo)
{
	ll oooo=1;
	while(oo)
	{
		if(oo&1)oooo=oooo*ooo%mod;
		oo>>=1;
		ooo=ooo*ooo%mod;
	}
	return oooo;
}
void dfss(ll now)
{
	if(now==n+1)
	{
		s=t=0;
		for(ll i=1;i<=n;i++)ao[i]=a[i];
		for(ll i=1;i<=n;i++)
		{
			for(ll j=l[b[i]];j<=r[b[i]];j++)
			{
				ao[j]=b[i];
			}
		}
		for(ll i=1;i<=n;i++)t=t*10+ao[i],s+=ao[i];
		if(!c[t])
		{
			c[t]=1;
			ans=(ans+qpow(p,s))%mod;
		}
		return ;
	}
	for(ll i=1;i<=n;i++)
	{
		if(o[i])continue;
		o[i]=1;
		b[now]=i;
		dfss(now+1);
		o[i]=0;
	}
}
void dfs(ll now)
{
	if(now==n+1)
	{
		dfss(1);
		return ;
	}
	l[now]=r[now]=0;
	dfs(now+1);
	for(ll i=1;i<=now;i++)
	{
		for(ll j=now;j<=n;j++)
		{
			l[now]=i,r[now]=j;
			dfs(now+1);	
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		c.clear();
		ans=0;
		scanf("%lld%lld",&n,&p);
		for(ll i=1;i<=n;i++)scanf("%lld",&a[i]);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

