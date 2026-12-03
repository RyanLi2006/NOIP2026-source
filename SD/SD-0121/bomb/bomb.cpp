#include<bits/stdc++.h>
using namespace std;
int read()
{
	int x=0,flag=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')flag=-1;
	for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+c-'0';
	return x*flag;
}
const int N = 2e5+5;
const int M = 14;
vector<int> g[N];
int f[M][M][1<<M];
int a[N],b[N];
int dis[30][30];
int fa[N],dep[N];
void dfs(int x,int Fa)
{
	fa[x]=Fa;
	dep[x]=dep[Fa]+1;
	for(int v:g[x])
	{
		if(v^Fa)dfs1(v,x);
	}
}
int Dis(int u,int v)
{
	if(u==v)return 0;
	if(dis[u][v])return dis[u][v];
	if(dep[u]<dep[v])swap(u,v);
	if(dep[u]!=dep[v])return dis[u][v]=Dis(fa[u],v)+1;
	else return dis[u][v]=dis[fa[u]][fa[v]]+2;
}set<int> can;
int cnt[N];
bool is[N];
int all = 0;
int res=1e9;
void dfs(int x,int idx,int w)
{
	if(!can.size())
	{
		res=min(res,w);
		return ;
	}
	for(int v:can)
	{
		int now = 0;
		for(int p:g[v])
		{
			if(is[p]==1)
			--cnt[p];
			if(cnt[p]==0)can.insert(p);
		}
		can.erase(v);
		
	}
}
int check(int S)
{
	
}
void solve()
{
	int n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read(),b[i]=read();
	for(int i=1;i<n;i++)
	{
		int u=read(),v=read() ;
		g[u].push_back(v);g[v].push_back(u);
		++cnt[u],++cnt[v];
	}
	for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)for(int S=0;S<(1<<n);S++)f[i][j][S]=1e9;
	for(int i=1;i<=n;i++)f[i][0][1<<(i-1)]=0;
	for(int S=1;S<(1<<n);S++)
	{
		for(int i=1;i<=n;i++)
		{
			if((S&(1<<(i-1)))==0)continue;
			for(int j=0;j<=n;j++)
			{
				for(int u=1;u<=n;u++)
				{
					if(S&(1<<(u-1)))
					{
						for(int v:g[u])
						{
							if(S&(1<<(v-1)))continue;
							f[v][j+(u!=i)][S|(1<<(v-1))]=min(f[v][j+(u!=i)][S|(1<<(v-1))],f[i][j][S]+1);
							f[v][j][S|(1<<(v-1))]=min(f[v][j][S|(1<<(v-1))],f[i][j][S]+dis(i,v));
						}
					}
				}
			}
		}
	}
}
int main()
{
	return 0;
}

