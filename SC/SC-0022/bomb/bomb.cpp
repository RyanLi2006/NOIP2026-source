#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long
const int N=5e3+9,inf=1e18;
int n,q,a[N],b[N],vis[N],in[N],out[N],tot,cc[N],val[N],num[N][N];
vector<int> vv[N];
#define pii pair<int,int>
void dfs(int u,int _fa,int rtt)
{
	in[u]=++tot;
	cc[tot]=u;
	bool ioo=1;
	for(int v:vv[u])
	{
		if(v==_fa) continue;
		ioo=0;
		dfs(v,u,rtt);
	}
	out[u]=tot;
	if(ioo)
	{
		num[rtt][u]=min(a[u],b[u]);
	}
	else
	{
		vis[_fa]=1;
		val[_fa]=0;
		vector<int> lin;
		for(int i=in[u];i<=out[u];i++)
		{
			if(vv[cc[i]].size()==1)
			{
				lin.push_back(cc[i]);
			}
		}
		if(vv[u].size()==2)
		lin.push_back(u);
		int vall=inf;
		for(int i=in[u];i<=out[u];i++)
		{
			int rt=cc[i];
			for(int j=in[u];j<=out[u];j++)
				vis[cc[j]]=0,val[cc[j]]=0;
			int res=0;
			queue<int> q;
			for(int v:lin)
			{
				if(v==rt) continue;
				q.push(v);
			}
			while(!q.empty())
			{
				int u=q.front();
				q.pop();
				vis[u]=1;
				int mx=0,mix=0;
				for(int v:vv[u])
				{
					if(vis[v])
					{
						if(val[v]>mx)
						{
							mix=mx;
							mx=val[v];
						}
						else if(val[v]>mix)
							mix=val[v];
					}
				}
				val[u]=min(mx+mix+a[u],b[u]);
				res=max(res,val[u]);
				for(int v:vv[u])
				{
					if(!vis[v])
					{
						if(v==rt) continue;
						q.push(v);
					}
				}
			}
			int u=rt;
			vis[u]=1;
			int mx=0,mix=0;
			for(int v:vv[u])
			{
				if(vis[v])
				{
					if(val[v]>mx)
					{
						mix=mx;
						mx=val[v];
					}
					else if(val[v]>mix)
						mix=val[v];
				}
			}
			val[u]=min(mx+mix+a[u],b[u]);
			res=max(res,val[u]);
			vall=min(vall,res);
		}
		num[rtt][u]=vall;
	}
}

bool viss[N];
int dep[N],siz[N],son[N];
int op[N],cnt;
int dfs1(int u,int _fa)
{
	dep[u]=dep[_fa]+1;
	siz[u]=dep[u];
	int res=1;
	for(int v:vv[u])
	{
		if(!viss[v]) continue;
		if(v==_fa) continue;
		res+=dfs1(v,u);
		siz[u]=max(siz[u],siz[v]);
		if(siz[son[u]]<siz[v])
			son[u]=v;
	}
	for(int v:vv[u])
	{
		if(!viss[v]) continue;
		if(v==_fa) continue;
		if(v==son[u]) continue;
		op[++cnt]=(siz[v]-dep[u]);
	}
	return res;
}
int get(int s,int w,int r)
{
	for(int i=1;i<=n;i++)
		son[i]=0;
	cnt=0;
	int all=dfs1(s,0)-1;
	sort(op+1,op+1+cnt);
	for(int i=r+1;i<=cnt;i++)
	{
		all+=op[i];
	}
//	cout<<cnt<<"?"<<endl;
//	cout<<all<<"___";
	return (all<=w);
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
		vv[u].push_back(v);
		vv[v].push_back(u);
	}
	for(int i=1;i<=min(50ll,n);i++)
	{
		tot=0;
		dfs(i,0,i);
	}
	for(int p=1;p<=q;p++)
	{
		int w,r,ans=inf;
		cin>>w>>r;
		for(int i=1;i<=min(50ll,n);i++)/*枚举起点*/
		{
//			tot=0;
//			dfs(i,0);/*计算出每个点所需值*/
//			for(int j=1;j<=n;j++)
//			{
//				cout<<num[j]<<' ';
//			}
//			cout<<endl;
			for(int j=1;j<=n;j++)
				viss[j]=0;
			priority_queue<pii> qq;
			for(int v:vv[i])
			{
				qq.push({num[i][v],v});
			}
			viss[i]=1;
			if(get(i,w,r))
			{
				int res=0;
				for(int j=1;j<=n;j++)
				{
					if(!viss[j])
						res=max(res,num[i][j]);
				}
				ans=min(ans,res);
//				cout<<res<<endl;
			}
			while(!qq.empty())
			{
				int u=qq.top().second;
				viss[u]=1;
				qq.pop();
				for(int v:vv[u])
				{
					if(!viss[v])
					{
						qq.push({num[i][v],v});
					}
				}
				if(get(i,w,r))
				{
//					cout<<i<<"@"<<p<<endl;
					int res=0;
					for(int j=1;j<=n;j++)
					{
						if(!viss[j])
							res=max(res,num[i][j]);
					}
					ans=min(ans,res);
				}
				else
					break;
			}
			
		}
		cout<<ans<<" ";
//		cout<<endl;
	}
	for(int i=1;i<=n;i++)
	{
		vv[i].clear();
	}
	cout<<endl;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T=1;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
/*一切都结束了，开场1小时写完前两题，得到188 分，后面一点思路都没有有感觉吗，这个暴力我都不知道对不对，还要写个换根+一堆东西才能做到O(n^3)*/