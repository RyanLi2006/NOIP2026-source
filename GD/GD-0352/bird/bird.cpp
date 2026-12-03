#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005, Mod=1e9+7;

int id, G, n, a[N], b[N], vis[N];
ll p, ans=0;
ll qpow(ll x, int k)
{
	ll res=1;
	while (k)
	{
		if (k&1) res=res*x%Mod;
		x=x*x%Mod, k>>=1;
	}
	return res;
}
void dfs(int dep)
{
	if (dep>n)
	{
		int fl=1;
		for (int i=0; i<=n; i++) vis[i]=0;
		for (int i=1; i<=n; i++) vis[b[i]]=1;
		for (int i=1; i<=n; i++) if (b[i]==0 && vis[i]) fl=0;
		for (int i=1; i<=n; i++)
		{
			if (a[i]==b[i]) continue;
			
			for (int j=1; j<=i; j++) if (b[j]>b[i]) fl=0;
			
			if (!fl) break;
		}
		if (fl)
		{
			int sum=0;
			for (int i=1; i<=n; i++) sum+=b[i];
			ans=(ans+qpow(p, sum))%Mod;
		}
		return ;
	}
	
	for (int i=1; i<=n; i++)
	{
		b[dep]=i;
		dfs(dep+1);
	}
	if (a[dep]==0)
	{
		b[dep]=0;
		dfs(dep+1);
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	scanf("%d%d", &id, &G);
	while (G--)
	{
		ans=0;
		
		scanf("%d%lld", &n, &p); 
		for (int i=1; i<=n; i++) scanf("%d", &a[i]);
		
		dfs(1);
		
		printf("%lld\n", ans);
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0


0 3
3 1
2 1 0
*/
