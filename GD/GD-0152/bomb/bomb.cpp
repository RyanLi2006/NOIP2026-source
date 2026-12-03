#include<bits/stdc++.h>
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define fd(i,a,b) for(int i=a;i>=b;i--)
#define int long long
using namespace std;
const int N=2e5+20,mo=1e9+7;
vector<int> p[N];
int n,q,a[N],b[N],c[N],du[N],ans,cid;
bool vis[N];
void dfs(int x,int w,int r,int res)
{
	if(!vis[x])
	{
		vis[x]=1;for(int v:p[x])du[v]--;
	}
	ans=min(ans,res);
	for(int v:p[x])
		if(du[v]<=1&&w&&!vis[v])
		{
			int mx=0,cmx=0;
			for(auto vv:p[v])
			{
				if(!vis[vv])continue;
				if(c[vv]>mx)mx=c[vv];
				else if(c[vv]>cmx)cmx=c[vv];
			}
			c[v]=min(a[v]+mx+cmx,b[v]);
			dfs(v,w-1,r,max(res,c[v]));
		}
	fo(v,1,n)
		if(r&&vis[v])
			dfs(v,w,r-1,res);
}
void solve()
{
	cin>>n>>q;
	fo(i,1,n)cin>>a[i]>>b[i],du[i]=0,p[i].clear();
	fo(i,1,n-1)
	{
		int u,v;cin>>u>>v;
		p[u].push_back(v);
		p[v].push_back(u);
		du[u]++,du[v]++;
	}
	fo(qid,1,q)
	{
		int w,r;cin>>w>>r;
		ans=LLONG_MAX;
		fo(i,1,n)
		{
			fo(j,1,n)du[j]=vis[j]=0;
			fo(j,1,n)for(int v:p[j])du[v]++,du[j]++;
			c[i]=min(a[i],b[i]);
			dfs(i,w,r,min(a[i],b[i]));
		}
		cout<<ans;
		if(qid!=q)cout<<" ";
	}
}
signed main()
{
	freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T;cin>>cid>>T;while(T--)solve();
	return 0;
}
