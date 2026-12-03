#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=2e5+10;
const int mod=1e9+7;
int c,T;
int n,q;
struct Edge{
	int nxt,to;
}e[M<<1];
int h[M],cnt=1;
int deg[M];
ll w[M],r[M];
ll f[M],g[M];
void add(int x,int y)
{
	e[++cnt].nxt=h[x];
	e[cnt].to=y;
	h[x]=cnt;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		ll ans=(ll)1e16;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			int x,y;
			scanf("%d%d",&x,&y);
		}
		for(int i=1;i<=n;i++)
		{
			scanf("%lld%lld",&w[i],&r[i]);
		}
		f[0]=g[n+1]=0;
		for(int i=1;i<=n;i++)
		{
			f[i]=min(r[i],w[i]+f[i-1]);
		}
		for(int i=n;i>=1;i--)
		{
			g[i]=min(r[i],w[i]+g[i+1]);
		}
		for(int i=1;i<=n;i++)
		{
			ans=min(ans,f[i-1]+g[min((int)i+w[i]+1,n+1)]);
		}
		printf("%lld\n",ans);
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
*/
