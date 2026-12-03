#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
int n,q;
int a[N],b[N];
vector<int>edge[N],tr[N];
int l1,l2;
int dfn[N],siz[N],id;
bool vis[N];
int rk[N];
int fa[N];
inline void dfs(int x,int ff)
{
	siz[x]=1;
	id++;
	rk[id]=x;
	dfn[x]=id;
	fa[x]=ff;
	for(int v:edge[x])
	{
		if(v==ff)continue;
		dfs(v,x);
		siz[x]+=siz[v];
	}
}
int g[N],res;
inline int calc(int x,int ff)
{
	vector<int>vc;
	for(int v:edge[x])
	{
		if(v==ff)continue;
		if(!vis[v])continue;
		int w=calc(v,x);
		vc.push_back(w);
	}
	sort(vc.begin(),vc.end(),greater<>());
	if(vc.empty())
	{
		res=max(res,min(a[x],b[x]));
		return min(a[x],b[x]);
	}
	if(vc.size()==1)
	{
		res=max(res,min(a[x]+vc[0],b[x]));
		return min(a[x]+vc[0],b[x]);
	}
	res=max(res,min(a[x]+vc[0]+vc[1],b[x]));
	return min(a[x]+vc[0]+vc[1],b[x]);
}
bool bz[N];
inline bool check(int rt,int lim)
{
	for(int i=1;i<=n;i++)bz[i]=0;
	bz[rt]=1;
	for(int i=1;i<=n;i++)
	{
		if(g[i]>lim)
		{
			int x=i;
			while(!bz[x])
			{
				bz[x]=1;
				x=fa[x];
			}
		}
	}
	int sum1=0,sum2=0;
	for(int i=1;i<=n;i++)
	{
		if(bz[i])sum1++;
		if(bz[i])
		{
			bool ok=1;
			for(int v:edge[i])
			{
				if(v==fa[i])continue;
				if(bz[v])
				{
					ok=0;
					break;
				}
			}
			if(ok)sum2++;
		}
	}
	return sum1-1<=l1&&sum2-1<=l2;
}
inline void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)edge[i].clear();
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1,x,y;i<n;i++)
	{
		cin>>x>>y;
		edge[x].push_back(y);
		edge[y].push_back(x);
	}
	while(q--)
	{
		cin>>l1>>l2;
		int ans=1e18;
		for(int i=1;i<=n;i++)
		{
			id=0;
			dfs(i,0);
			for(int x=1;x<=n;x++)
			{
				for(int j=1;j<=n;j++)vis[j]=0;
				for(int j=dfn[x];j<=dfn[x]+siz[x]-1;j++)
				{
					vis[rk[j]]=1;
				}
				g[x]=1e18;
				for(int j=dfn[x];j<=dfn[x]+siz[x]-1;j++)
				{
					res=0;
					calc(rk[j],0);
					g[x]=min(g[x],res);
				}
			}
			int l=0;
			int r=1e18;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(check(i,mid))
				{
					ans=min(ans,mid);
					r=mid-1;
				}
				else l=mid+1;
			}
		}
		cout<<ans<<' ';
	}
	cout<<"\n";
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;cin>>T>>T;
	while(T--)solve(); 
}
