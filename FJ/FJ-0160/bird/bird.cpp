#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll N=520,mod=1e9+7;
ll c,t,n,p,a[N],b,bn[N][N],ans;
ll pw(ll x,ll y)
{
	ll res=1;
	while(y)
	{
		if(y&1)
			res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void dfs(ll x)
{
	if(x>n)
	{
		ll s=0;
		for(int i=1;i<=n;++i)
			s+=a[i];
		(ans+=pw(x,s))%=mod;
		return;
	}
	dfs(x+1);
	for(int i=1;i<=n;++i)
	{
		if(i==a[x])
			continue;
		if(bn[x][i]==1)
			continue;
		if(i>a[x])
		{
			for(int j=i;j>=1;--j)
				bn[a[x]][j]=1;
		}
		b=a[x];
		a[x]=i;
		dfs(x+1);
		a[x]=b;
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		memset(bn,0,sizeof(bn));
		scanf("%lld%lld",&n,&p);
		ans=0;
		for(int i=1;i<=n;++i)
			scanf("%lld",&a[i]);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
