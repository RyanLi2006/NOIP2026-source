#include <bits/stdc++.h>
#define psb push_back

using namespace std;

typedef long long ll;
const int N = 12;
int n,Q; vector<int> G[N];
ll a[N], b[N]; ll ans;
bool vis[N][1<<N][N*2+1][N*2+1];
bool del[N]; bool st[1<<N];

ll wei[N];
void calc(int S)
{
	if (st[S]) return; st[S]=true;
	memset(del,0,sizeof(del)); memset(wei,0,sizeof(wei)); ll res=0;
	for (int i=0;i<n;i++) if (S>>i&1) del[i]=true;
	while (true)
	{
		bool flag=true;
		for (int i=0;i<n;i++) if (!del[i]) { flag=false; break; }
		if (flag) { ans=min(ans,res); return; }
		for (int i=0;i<n;i++)
		{
			if (del[i]) continue;
			int sum=0;for (int v : G[i]) sum+=!del[v];
			if (sum<=1)
			{
				vector<int> vec; ll wa;
				for (int v : G[i]) vec.psb(wei[v]);
				sort(vec.begin(), vec.end(), greater<ll>());
				if (!vec.size()) wa=a[i];
				else if (vec.size()==1) wa=a[i]+vec[0];
				else wa=a[i]+vec[0]+vec[1];
				wei[i]=min(wa, b[i]); del[i]=true; res+=wei[i];
				break;
			}
		}
	}
}

void dfs(int u,int S,int w,int r)
{
	if (vis[u][S][w][r]) return;
	vis[u][S][w][r] = true;
	if (!w) { calc(S); return; }
	for (int v : G[u]) if (!(S>>v&1)) dfs(v,S|(1<<v),w-1,r);
	if (r) { for (int i=0;i<n;i++) if (S>>i&1) dfs(i,S,w,r-1); }
}

void solve()
{
	cin >> n >> Q;
	for (int i=0;i<n;i++) G[i].clear();
	for (int i=0;i<n;i++) cin >> a[i] >> b[i];
	for (int i=1;i<n;i++)
	{
		int u,v; cin >> u >> v; u--, v--;
		G[u].psb(v), G[v].psb(u);
	}
	memset(vis,0,sizeof(vis));
	while (Q--)
	{
		int w,r; cin >> w >> r; ans = 1e18; w=min(w,2*(n-1)), r=min(r,n);
		memset(st,0,sizeof(st));
		for (int u=0;u<n;u++) dfs(u,(1<<u),w,r);
		cout << ans << " ";
	}
	cout << "\n"; 
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int c,T; cin >> c >> T; while (T--) solve();

	return 0;
}

/*

0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2


*/

