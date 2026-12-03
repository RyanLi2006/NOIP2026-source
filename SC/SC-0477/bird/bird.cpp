#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=510;
ull base=9919199;
const ll mod=1e9+7;
int cid,te,n;
ll P;
ll pw[N],a[N],b[N],p[N];
ll f[N][N],g[N],pp[N][N];
int vis[N];
map<ull,bool> mp;
ll ans=0;
int dl[N],dr[N];
void dfs2(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++) b[i]=a[i];
		for(int i=1;i<=n;i++)
		{
			int op=p[i];
			for(int x=dl[op];x<=dr[op];x++)
			{
				b[x]=op;
			}
		}
		ll s=1;
		ull sum=0;for(int i=1;i<=n;i++) sum=sum*base+b[i]+1,s=s*pw[b[i]]%mod;
		if(mp[sum]) return;
		else
		{
			mp[sum]=1;
			ans=(ans+s)%mod;
		}
		return;
	}
	for(int i=1;i<=x;i++)
	{
		for(int j=x;j<=n;j++)
		{
			dl[x]=i,dr[x]=j;
			dfs2(x+1);
		}
	}
	dl[x]=n+1;
	dfs2(x+1);
}
void dfs(int x)
{
	if(x>n)
	{
		dfs2(1);
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(!vis[i])
		{
			vis[i]=1;
			p[x]=i;
			dfs(x+1);
			vis[i]=0;
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&cid,&te);
	while(te--)
	{
		scanf("%d%lld",&n,&P);
		pw[0]=1;for(int i=1;i<=n;i++) pw[i]=pw[i-1]*P%mod;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		int fl=1;
		for(int i=1;i<=n;i++) fl&=(a[i]==i);
		if(n>3)
		{
			memset(f,0,sizeof(f));memset(g,0,sizeof(g));memset(p,0,sizeof(p));
			g[1]=(a[1]!=1?pw[a[1]]:0);
			for(int i=1;i<=n;i++) f[1][i]=pw[i],pp[1][i]=(pp[1][i-1]+f[1][i])%mod;
			for(int i=2;i<=n;i++)
			{
				if(a[i]==i) g[i]=0;
				else g[i]=(g[i-1]+pp[i-1][i-1]-(a[i]<=i-1?f[i-1][a[i]]:0))%mod*pw[a[i]]%mod;
				for(int j=1;j<=n;j++)
				{
					if(j<i)
					{
						f[i][j]=f[i-1][j]*pw[j]%mod;
					}
					else
					{
						f[i][j]=((a[i-1]!=j?g[i-1]:0)+pp[i-1][i])%mod*pw[j]%mod;
					}
					pp[i][j]=(pp[i][j-1]+f[i][j])%mod;
				}
			}
			ll ans=pp[n][n]+g[n];
			printf("%lld\n",(ans%mod+mod)%mod);
			continue;
		}
		ans=0;mp.clear();
		dfs(1);
		printf("%lld\n",(ans%mod+mod)%mod);
	}
	return 0;
}