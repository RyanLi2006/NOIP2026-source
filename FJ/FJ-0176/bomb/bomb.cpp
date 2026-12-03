#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 5;

int c, T, n, q, r, w, a[N], b[N], id[N], mx1[N], mx2[N];
vector<int> e[N];
bool vis[N];

int dfs(int p, int sw, int sr)
{
	vis[p] = false;
	if(sw == w && sr == r)
	{
		int cnt = 0;
		for(int i = 1; i <= n; i++) if(vis[i]) id[++cnt] = i;
		int res = 0x3f3f3f3f3f3f3f3f;
		do
		{
			int tmp = 0;
			memset(mx1, 0, sizeof(mx1));
			memset(mx2, 0, sizeof(mx2));
			for(int i = 1; i <= cnt; i++)
			{
				int x = min(a[id[i]] + mx1[id[i]] + mx2[id[i]], b[id[i]]);
				tmp = max(tmp, x);
				if(tmp > res) break;
				for(int u : e[id[i]])
				{
					if(mx1[u] < x) mx2[u] = mx1[u], mx1[u] = x;
					else mx2[u] = max(mx2[u], x);
				}
			}
			res = min(res, tmp);
		} while(next_permutation(id + 1, id + cnt + 1));
		return res;
	}
	if(sw < w) for(int u : e[p]) return dfs(u, sw + 1, sr);
	if(sr < r) for(int i = 1; i <= n; i++) return dfs(i, sw, sr + 1);
}

void solve()
{
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for(int i = 1; i < n; i++)
	{
		int u, v; cin >> u >> v;
		e[u].push_back(v); e[v].push_back(u);  
	}
	while(q--)
	{
		int w, r; cin >> w >> r;
		int ans = 0x3f3f3f3f3f3f3f3f;
		for(int i = 1; i <= n; i++)
		{
			memset(vis, true, sizeof(vis));
			ans = min(ans, dfs(i, 0, 0));
		}
		cout << ans << endl << endl;
	}
	cout << endl;
}

signed main()
{
	freopen("bomb.in", "r", stdin); freopen("bomb.out", "w", stdout);
	cin >> c >> T; while(T--) solve();
	return 0;
}


























