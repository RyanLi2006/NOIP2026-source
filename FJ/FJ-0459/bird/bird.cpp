#include<bits/stdc++.h>
#define N 25
using namespace std;
using ll=long long;
constexpr ll mod=1e9+7;
ll qpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int n,a[N];
ll p,ans;
set<int> vis;
void dfs(int now)
{
	if(vis.find(now)!=vis.end()) return;
	vis.insert(now);
	int b[N];
	for(int i=n;i>=1;i--) b[i]=now%10,now/=10;
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			for(int x=l;x<=r;x++)
			{
				int c[N];
				for(int i=1;i<=n;i++) c[i]=b[i];
				for(int i=l;i<=r;i++) c[i]=x;
				int v=0;
				for(int i=1;i<=n;i++) v=v*10+c[i];
				dfs(v);
			}
		}
	}
	return;
}
void solve()
{
	scanf("%d%lld",&n,&p);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	int S=0;
	for(int i=1;i<=n;i++) S=S*10+a[i];
	vis.clear();
	dfs(S);
	ans=0;
	for(int x:vis)
	{
		int b[N];
		for(int i=n;i>=1;i--) b[i]=x%10,x/=10;
		int s=0;
		for(int i=1;i<=n;i++) s+=b[i];
		ans=(ans+qpow(p,s))%mod;
	}
	printf("%lld\n",ans);
	return;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--) solve();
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

*/
