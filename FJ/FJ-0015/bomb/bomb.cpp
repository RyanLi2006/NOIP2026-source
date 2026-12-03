#include<bits/stdc++.h>
#define endl '\n'
#define N 13
using namespace std;
bool mem_st;
int n,q,a[N],b[N],ok[1<<N],fa[N],vis[N],f[N],g[N],tmp_mx;
int mem[1<<N][N][N*2][N];
bool mem_ed;
vector<int> G[N];
int find(int k) {return fa[k]==k?k:fa[k]=find(fa[k]);}
void dfs(int S,int u,int lef_w,int lef_r)
{
  ok[S]=1;
  if(mem[S][u][lef_w][lef_r])return; else mem[S][u][lef_w][lef_r]=1;
  if(__builtin_popcount(S)==n||(!lef_w&&!lef_r))return;
  if(lef_w)
    for(int v:G[u])dfs(S|(1<<v),v,lef_w-1,lef_r);
  if(lef_r)
    for(int i=1;i<=n;i++)if(S>>i&1)dfs(S,i,lef_w,lef_r-1);
}
void dfs(int u,int fa)
{
  int mx1=0,mx2=0;
  for(int v:G[u])if(vis[v]&&v!=fa)
  {
    dfs(v,u);
    if(f[v]>=mx1)mx2=mx1,mx1=f[v];
    else if(f[v]>=mx2)mx2=f[v];
  }
  f[u]=(int)min<long long>((long long)(a[u])+mx1+mx2,b[u]);
  tmp_mx=max(tmp_mx,f[u]);
}
int calc(int S)
{
  for(int i=1;i<=n;i++)
    vis[i]=!(S>>i&1),fa[i]=i,f[i]=0,g[i]=1e9;
  for(int i=1;i<=n;i++)
    for(int j:G[i])if(vis[i]&&vis[j]&&find(i)!=find(j))fa[find(j)]=find(i);
  for(int i=1;i<=n;i++)if(vis[i])
    tmp_mx=0,dfs(i,0),g[find(i)]=min(g[find(i)],tmp_mx);
  int ret=0;
  for(int i=1;i<=n;i++)if(vis[i]&&fa[i]==i)ret=max(ret,g[i]);
  return ret;
}
void solve()
{
  scanf("%d%d",&n,&q);
  for(int i=1;i<=n;i++)G[i].clear();
  for(int i=1;i<=n;i++)scanf("%d%d",&a[i],&b[i]);
  for(int i=1,u,v;i<n;i++)scanf("%d%d",&u,&v),G[u].push_back(v),G[v].push_back(u);
  for(int _=1;_<=q;_++)
  {
    int w,r; scanf("%d%d",&w,&r),w=min(w,2*n),r=min(r,n);
    for(int S=0;S<(1<<(n+1));S++)
    {
      ok[S]=0;
      for(int i=0;i<=n;i++)
        for(int j=0;j<=2*n;j++)
          for(int k=0;k<=n;k++)mem[S][i][j][k]=0;
    }
    for(int i=1;i<=n;i++)dfs(1<<i,i,w,r);
    int ans=1e9;
    for(int S=0;S<(1<<(n+1));S++)if(ok[S])ans=min(ans,calc(S));
    printf("%d%c",ans," \n"[_==q]);
  }
}
main()
{
  freopen("bomb.in","r",stdin);
  freopen("bomb.out","w",stdout);
  int T; scanf("%*d%d",&T);
  while(T--)solve();
  return 0;
}
