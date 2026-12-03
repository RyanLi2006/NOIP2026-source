#include<bits/stdc++.h>
using namespace std;
constexpr int N=505;
int n, q;
vector<int> e[N];
int a[N], b[N], f[N][2], g[2][2], w[N], mx[N], se[N];
// f[x][0/1] 自己是否是根
int premx[N], prese[N], sufmx[N], sufse[N], pre[N], suf[N];
void dfs(int x, int fa)
{
	vector<int> premx(e[x].size()+1), prese(e[x].size()+1), sufmx(e[x].size()+1), sufse(e[x].size()+1);
	g[0][1]=g[1][1]=0;
	int cnt=0;
	for(int v : e[x])
	{
		if(v==fa) continue;
		dfs(v, x);
		cnt++;
		premx[cnt]=premx[cnt-1];
		prese[cnt]=prese[cnt-1];
		pre[cnt]=max(pre[cnt-1], max(f[v][0], w[v]));
		if(premx[cnt]==0 || w[v]>w[premx[cnt]])
		{
			premx[cnt]=v;
		}
		else
		{
			if(prese[cnt]==0 || w[v]>w[prese[cnt]])
			{
				prese[cnt]=v;
			}
		}
		f[x][0]=max(f[x][0], max(f[v][0], w[v]));
		f[x][1]=max(f[x][1], max(f[v][0], w[v]));
	}
	mx[x]=premx[cnt];
	se[x]=sufmx[cnt];
	w[x]=min(a[x]+w[premx[cnt]]+w[prese[cnt]], b[x]);
	f[x][1]=max(f[x][1], w[x]);
	reverse(e[x].begin(), e[x].end());
	sufmx[cnt+1]=sufse[cnt+1]=0;
	for(int v : e[x])
	{
		if(v==fa) continue;
		sufmx[cnt]=sufmx[cnt+1];
		sufse[cnt]=sufse[cnt+1];
		if(sufmx[cnt]==0 || w[v]>w[sufmx[cnt]])
		{
			sufmx[cnt]=v;
		}
		else
		{
			if(sufse[cnt]==0 || w[v]>w[sufse[cnt]])
			{
				sufse[cnt]=v;
			}
		}
		cnt--;
		vector<int> now{w[premx[cnt-1]], w[prese[cnt-1]], w[sufmx[cnt+1]], w[sufse[cnt+1]]};
		sort(now.begin(), now.end());
		int cur1=min(a[x]+now[0]+now[1], b[x]);
		now={cur1, w[mx[v]], w[se[v]]};
		sort(now.begin(), now.end());
		int cur2=min(a[v]+now[0]+now[1], b[v]);
		f[x][1]=min(f[x][1], max({cur1, cur2, pre[cnt-1], suf[cnt+1]}));
	}
}
// 回溯时使用 或 不使用传送
int dp[N][N][N][2];
void dfs1(int x, int fa)
{
	for(int v : e[x])
	{
		if(v==fa) continue;
		dfs1(v, x);
		for(int )
	}
}
int dp[1<<12][12][20][20]
void work()
{
	cin>>n>>q;
	for(int i=1; i<=n; i++) cin>>a[i]>>b[i];
	for(int i=1, u, v; i<n; i++)
	{
		cin>>u>>v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	while(q--)
	{

	}
}
int main()
{
	int c, T;
	cin>>c>>T;
	while(T--) work();
}