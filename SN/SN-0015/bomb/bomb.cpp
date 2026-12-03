//pofangle wozazhihuidazhongfen
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const int N=2e5+5,M=(1<<12)+5;
int c,T,n,q,a[N],b[N],head[N],edgenum;
ll x[15],f[M],g[M],f1[M][13][25][11],ans[25][11];
struct edge{
	int to,nxt;
}e[N*2];
void add_edge(int u,int v)
{
	e[++edgenum].nxt=head[u];
	e[edgenum].to=v;
	head[u]=edgenum;
}
ll dfs1(int s)
{
	if(g[s]!=1e18) return g[s];
	for(int u=1;u<=n;u++)
	{
		if(!((s>>(u-1))&1)) continue;
		int fi=0,se=0,cnt=0;
		for(int i=head[u];i;i=e[i].nxt)
		{
			int v=e[i].to;
			if((s>>(v-1))&1) cnt++;
			else
			{
				if(x[v]>fi) se=fi,fi=x[v];
				else if(x[v]>se) se=x[v];
			}
		}
		if(cnt>1) continue;
		x[u]=min(1ll*a[u]+se+fi,1ll*b[u]);
		g[s]=min(max(x[u],dfs1(s-(1<<(u-1)))),g[s]);
	}
	return g[s];
}
ll dfs2(ll s,int now,int x,int y)
{
	if(s&(1<<(now-1))) s-=(1<<(now-1));
	if(f1[s][now][x][y]!=1e18) return f1[s][now][x][y];
	f1[s][now][x][y]=f[s];
	if(y)
	{
		for(int i=1;i<=n;i++)
		{
			if(i!=now&&!(s&(1<<(i-1))))
			{
				f1[s][now][x][y]=min(f1[s][now][x][y],dfs2(s,i,x,y-1));
			}
		}
	}
	if(x)
	{
		for(int i=head[now];i;i=e[i].nxt)
		{
			int v=e[i].to;
			f1[s][now][x][y]=min(f1[s][now][x][y],dfs2(s,v,x-1,y));
		}
	}
	return f1[s][now][x][y];
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		{
			scanf("%d%d",&a[i],&b[i]);
			head[i]=0;
		}
		edgenum=0;
		for(int i=1;i<n;i++)
		{
			int u,v;
			scanf("%d%d",&u,&v);
			add_edge(u,v);
			add_edge(v,u);
		}
		if(c==1||c==2)
		{
			for(int i=1;i<(1<<n);i++)
			{
				for(int j=1;j<=n;j++) x[j]=0;
				for(int t=i;t;t=(t-1)&i) g[t]=1e18;
				f[i]=dfs1(i);
//				printf("a%d %d ",i,f[i]);
			}
			f[0]=0;
			for(int s=0;s<(1<<n);s++)
				for(int k=0;k<=10;k++)
					for(int j=0;j<=22;j++)
						for(int i=1;i<=n;i++) f1[s][i][j][k]=1e18;
			for(int k=0;k<=10;k++)
			{
				for(int j=0;j<=22;j++)
				{
					ans[j][k]=1e18;
					for(int i=1;i<=n;i++)
					{
						ans[j][k]=min(dfs2((1<<n)-1,i,j,k),ans[j][k]);
					}
//					if(k<=2&&j<=10)
//					printf("%d %d %d\n",j,k,ans[j][k]);
				}
			}
			while(q--)
			{
				int r,k;
				scanf("%d%d",&r,&k);
				printf("%lld\n",ans[min(r,22)][min(k,10)]);
			}
		}
	}
	return 0;
}
