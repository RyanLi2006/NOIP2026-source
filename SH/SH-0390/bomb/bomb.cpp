//夜空中划过的流星，转瞬即逝，就像，我的 OI 一样。
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e9;
ll c,t,n,q,a[2005],b[2005];
ll du[2005],sz[2005],cnt[2005];
ll f[2005][2005],g[2005][2005];
ll F[2005],G[2005];
ll mx[2005][2]; 
vector<ll> e[2005];
bool exi[2005],vis[2005];
void dfs(ll x,ll fa)
{
	sz[x]=1;cnt[x]=exi[x];
	for(int i=0;i<=n;i++) f[x][i]=0,g[x][i]=0;
	for(ll nd:e[x])
		if(nd!=fa)
		{
			dfs(nd,x);
			if(!cnt[nd]) continue;
			for(int i=0;i<=n;i++) F[i]=inf,G[i]=inf;
			for(int i=0;i<=sz[x];i++)
				for(int j=0;j<=sz[nd];j++)
				{
					F[i+j]=min(F[i+j],f[x][i]+f[nd][j]);
					G[i+j]=min(G[i+j],f[x][i]+g[nd][j]);
					F[i+j+1]=min(F[i+j+1],g[x][i]+f[nd][j]);
					F[i+j+1]=min(F[i+j+1],f[x][i]+g[nd][j]);
					G[i+j+1]=min(G[i+j+1],g[x][i]+g[nd][j]);
					F[i+j+2]=min(F[i+j+2],g[x][i]+g[nd][j]);
				}
			
			sz[x]+=sz[nd];
		}
	
}
bool chk(ll x,ll A,ll B)
{
	queue<ll> q;
	for(int i=1;i<=n;i++)
	{
		du[i]=e[i].size();
		mx[i][0]=0,mx[i][1]=0;
		vis[i]=false;exi[i]=false;
	}
	for(int i=1;i<=n;i++)
		if(du[i]==1) q.push(i);
	while(!q.empty())
	{
		ll nd=q.front(),tt=0;q.pop();
		for(ll v:e[nd]) if(!vis[v]) tt=v;
		if(mx[nd][0]+mx[nd][1]+a[nd]>x&&b[nd]>x) exi[nd]=true;
		else if(min(b[nd],mx[nd][0]+max(a[tt],mx[nd][1]))>x)
		{
			if(a[nd]>mx[tt][0]) mx[tt][1]=mx[tt][0],mx[tt][0]=a[nd];
			else if(a[nd]>mx[tt][1]) mx[tt][1]=a[nd];
		}
		if(!tt) continue;
		du[tt]--;
		if(!du[tt]) q.push(tt);
	}
	dfs(1,0);
}
void whpakioi()
{
	ll A=0,B=0,l=0,r=inf;
	scanf("%lld%lld",&A,&B);
	while(l<r)
	{
		ll mid=((l+r)>>1);
		if(chk(mid,A,B)) r=mid;
		else l=mid+1;
	}
	printf("%lld\n",l);
}
void szzakioi()
{
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++) e[i].clear(),du[i]=0;
	for(int i=1;i<n;i++)
	{
		ll uu=0,vv=0;
		scanf("%lld%lld",&uu,&vv);
		e[uu].push_back(vv);
		e[vv].push_back(uu);
		du[uu]++;du[vv]++;
	}
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]);
	while(q--) whpakioi();
	return 0;
}
int main()
{
	scanf("%lld%lld",&c,&t);
	while(t--) szzakioi();
	return 0;
}
