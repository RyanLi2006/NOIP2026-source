#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pa pair<ll,ll>
#define fi first
#define se second
#define mp make_pair
ll c,T,n,Q,ans=LLONG_MAX;
ll a[200005],b[200005];
vector<ll> e[200005];
ll vis[200005],tf[200005];
vector<ll> ok;
ll dis,ru[200005];
void init()
{
	memset(vis,0,sizeof(vis));
	for (ll i=1;i<=n;i++)
		e[i].clear();
	ans=LLONG_MAX;
	dis=n;
	return ;
}
ll cl()
{
	ll res=0;
	memset(ru,0,sizeof(ru));
	memset(tf,0,sizeof(tf));
	queue<ll> q;
	for (ll i=1;i<=n;i++)
	{
		if (vis[i])
			continue;
		for (auto v:e[i])
		{
			if (vis[v])
				continue;
			ru[i]++;
		}
		if (ru[i]==1 || !ru[i])
			q.push(i);
	}
	while (q.size())
	{
		ll u=q.front();
		q.pop();
		ll jz=a[u],lwf[n+5],cnt=0;
		memset(lwf,0,sizeof(lwf));
		tf[u]=1;
		for (auto v:e[u])
		{
			if (tf[v])
			{
				lwf[++cnt]=a[v];
				continue;
			}
			if (vis[v])
				continue;
			ru[v]--;
			if (!ru[v] || ru[v]==1)
				q.push(v);
		}
		for (ll i=1;i<=2 && i<=cnt;i++)
			jz+=a[lwf[i]];
		jz=min(jz,b[u]);
		res=max(res,jz);
	}
	return res;
}
void dfs(ll u,ll walk,ll fly)
{
	vis[u]=1;
	if (!walk || !dis)
	{
		if (!dis)
			ans=0;
		else
			ans=min(ans,cl());
		return ;
	}
	for (auto v:ok)
	{
		if (fly>=1)
			dfs(v,walk,fly-1);
	}
	ok.push_back(u);
	for (auto v:e[u])
	{
		if (vis[v])
			continue;
		dfs(v,walk-1,fly);
	}
	return ;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while (T--)
	{
		scanf("%lld%lld",&n,&Q);
		for (ll i=1;i<=n;i++)
			scanf("%lld%lld",&a[i],&b[i]);
		for (ll i=1;i<n;i++)
		{
			ll u,v;
			scanf("%lld%lld",&u,&v);
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while (Q--)
		{
			ll w,r;
			scanf("%lld%lld",&w,&r);
			for (ll i=1;i<=n;i++)
			{
				dis=n;
				memset(vis,0,sizeof(vis));
				ok.clear();
				dfs(i,w,r);
			}
			if (ans==LLONG_MAX)
				ans=0;
			printf("%lld\n",ans);
			init();
		}
	}
	return 0;
	}

