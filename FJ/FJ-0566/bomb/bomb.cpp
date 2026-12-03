#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define mpi make_pair
#define fi first
#define se second
#define lb(x) (x&-x)
using namespace std;
const int maxn=2e5+10;
const int maxm=2e6+10;
const int INF=1e18;
const int mod=998244353;
int c,T,n,q,a[maxn],b[maxn],k[maxn],u,v,w,r,fa[maxn],deg[maxn],vis[maxn];
vector <int> g[maxn];
int find(int x){return (fa[x]==x?x:fa[x]=find(fa[x]));}
void merge(int x,int y){fa[find(x)]=find(y);}
void solve()
{
	cin >> n >> q;
	for (int i=1;i<=n;i++) cin >> a[i] >> b[i];
	for (int i=1;i<=n;i++) g[i].clear();
	for (int i=1;i<n;i++) cin >> u >> v,g[u].push_back(v),g[v].push_back(u);
	while (q--)
	{
		cin >> w >> r;
		int ans=INF;
		for (int s=0;s<(1<<n);s++)
		{
			for (int i=1;i<=n;i++) deg[i]=0,fa[i]=i,k[i]=vis[i]=0;
			for (int i=1;i<=n;i++) for (auto j:g[i]) if (((s>>i-1)&1)==((s>>j-1)&1)) deg[i]++;
			for (int i=1;i<=n;i++) for (auto j:g[i]) if (((s>>i-1)&1)&&((s>>j-1)&1)) merge(i,j);
			int x=0,flg=0;
			for (int i=1;i<=n;i++) if (((s>>i-1)&1))
			{
				if (x&&find(i)!=x) flg=1;
				x=find(i);
			}
			if (flg) continue;
			int cnt=0,sum=0;
			for (int i=1;i<=n;i++) if ((s>>i-1)&1) cnt+=deg[i]==1,sum++;
			if (sum>w+1||cnt-2>r) continue;
			queue <int> q;
			for (int i=1;i<=n;i++) if (!((s>>i-1)&1)&&deg[i]<=1) q.push(i),vis[i]=1;
//			for (int i=1;i<=n;i++) cout << deg[i] << " ";
//			cout << "\n";
			int mx=0;
			while (!q.empty())
			{
				int x=q.front();
				q.pop();
				int mx1=0,mx2=0;
				for (auto y:g[x]) if (vis[y])
				{
					if (k[y]>mx1) mx2=mx1,mx1=k[y];
					else if (k[y]>mx2) mx2=k[y];
				}
				k[x]=min(a[x]+mx1+mx2,b[x]);
				mx=max(mx,k[x]);
				for (auto y:g[x]) if (!vis[y]&&!((s>>y-1)&1)&&(--deg[y])<=1) vis[y]=1,q.push(y);
			}
			ans=min(ans,mx);
//			cout <<  s << " " << mx << "\n";
//			for (int i=1;i<=n;i++) cout << k[i] << " ";
//			cout << "\n";
//			for (int i=1;i<=n;i++) cout << vis[i] << " ";
//			cout << "\n";
		}
		cout << ans << " ";
	}
	cout << "\n";
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
