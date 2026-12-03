#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
const ll INF=1e17;
int C,T,n,q,h[N],cnt;
ll a[N],b[N],ans,c[N];
int bz[N];
bool vis[(1<<12)+3];
struct Edge
{
	int nxt,to;
}e[N<<1];
void add(int u,int v)
{
	e[++cnt].to=v;
	e[cnt].nxt=h[u];
	h[u]=cnt;
}
void wk(int num,ll mx)
{
	if(mx>=ans) return;
//	printf("%d mx=%lld\n",num,mx);
	if(!num)
	{
		ans=mx;
		return;
	}
	for(int u=1;u<=n;u++)
	{
		if(bz[u]) continue;
		int gs=0;ll mx1=0,mx2=0;
		for(int i=h[u];i;i=e[i].nxt)
		{
			int v=e[i].to;
			if(!bz[v]) gs++;
			if(mx1<c[v]) mx2=mx1,mx1=c[v];
			else if(mx2<c[v]) mx2=c[v];
		}
		if(gs>1) continue;
		c[u]=min(a[u]+mx1+mx2,b[u]); bz[u]=1;
		wk(num-1,max(mx,c[u]));
		bz[u]=0;
	}
}
void dfs(int u,int w,int r)
{
	if(!w)
	{
		int num=0,zt=0;
		for(int i=1;i<=n;i++)
		{
			if(!bz[i]) num++,zt+=(1<<(i-1));
			c[i]=0;
		}
		if(vis[zt]) return;
//		printf("zt=%d\n",zt);
		vis[zt]=1;
//		printf("q=%d\n",q);
		wk(num,0);
//		printf("-1\n");
		return;
	}
	for(int i=h[u];i;i=e[i].nxt)
	{
		int v=e[i].to;
		bz[v]++;
		dfs(v,w-1,r );
		bz[v]--;
	}
	if(r)
	{
		for(int i=1;i<=n;i++)
		{
			if(!bz[i]) continue;
			dfs(i,w,r-1);
		}
	}
}
void slv()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		h[i]=0;
	}
	cnt=0;
	for(int i=1;i<n;i++)
	{
		int u,v;
		scanf("%d%d",&u,&v);
		add(u,v),add(v,u);
	}
	while(q--)
	{
		int w,r;
		scanf("%d%d",&w,&r);
		ans=INF;
		for(int i=1;i<=n;i++)
		{
//			printf("i=%d\n",i);
			for(int j=0;j<(1<<n);j++)
				vis[j]=0;
			for(int j=1;j<=n;j++)
				bz[j]=0;
			bz[i]=1;
			dfs(i,w,r);
		}
//		printf("%lld\n",ans);
		printf("%lld ",ans);
	}
}
int main()
{
//	freopen("bomb1.in","r",stdin);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) slv();
	return 0;
}
