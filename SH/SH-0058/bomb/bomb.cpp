#include<bits/stdc++.h>
using namespace std;
#define N 200005
int n,q,a[N],b[N],w,trs,dp[N][2],ans[1000006];//0从上方引爆1从下方
//DEINOS PHAINEIN? 
vector<int> edge[N];
bool check(int mid)
{
	return 1;
}
int p[N],rp[N],s[N],rs[N];
void dfs(int u,int fa)
{
	p[u]=min(b[u],p[fa]+a[u]);
	for(int v:edge[u]) if(v!=fa)
	{
		dfs(v,u);
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i]>>b[i];
		int u,v;
		for(int i=1;i<n;++i)
		{
			cin>>u>>v;
			edge[u].push_back(v);
			edge[v].push_back(u);
		}
		if(c==0)
		{
			int rt=1,fa=0;
			bool fl=1;
			while(fl)
			{
				fl=0;
				for(int v:edge[rt]) if(v!=fa)
				{
					fa=rt,rt=v;
					fl=1;
					break;
				}
			}
			dfs(rt,0);
			continue;
		}
		for(int i=1;i<=q;++i)
		{
			cin>>w>>trs;
			int l=0,r=1e9;
			while(l<r)
			{
				int mid=l+r>>1;
				if(check(mid)) r=mid;
				else l=mid+1;
			}
			cout<<l<<' ';
		}
		for(int i=1;i<=n;++i) edge[i].clear(); 
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
