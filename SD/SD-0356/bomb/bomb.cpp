#include <iostream>
#include <vector>
#include <algorithm> 

using namespace std;

const int N = 1e5 + 10;

int c, t;

vector<int> g[N];
int a[N], b[N];

bool vis[N];

int n, q;
vector<int> p[N]; 
bool f[N]; 
void dfs1 (int cur, int u, int fa)
{
	f[u] = 1;
	p[cur].push_back (u);
	for (auto v:g[u])
	{
		if (v != fa && !vis[v] && !f[v]) dfs1 (cur, v, u); 
	}
}
int pp[N], x[N], cur;
bool cmp (int xx, int yy) { return xx > yy; }
int get()
{
	cur = 0;
	int res = 0x7fffffff;
	for (int i = 1; i <= n; i++) f[i] = 0,p[i].clear();
	for (int i = 1; i <= n; i++) if (!f[i] && !vis[i]) dfs1 (++ cur, i ,0); 
	for (int i = 1; i <= cur; i++)
	{
		int m = p[i].size();
		for (int j = 1; j <= p[i].size(); i++) pp[j] = p[i][j - 1];
		do
		{
			int sum = 0;
			bool fl = 1;
			
			for (int k = 1; k <= m; k++) x[pp[k]] = 0;
			for (int k = 1; k <= m; k++)
			{
				int cnt = 0, tp = 0;
				vector<int> xx;
				for (auto v:g[pp[k]])
				{
					if (!vis[v]) cnt++;
					else xx.push_back (x[v]), tp++;
				}
				if (cnt > 1)
				{
					fl = 0;
					break;
				}
				sort (xx.begin (), xx.end(), cmp);
				if (tp == 0) x[pp[k]] = min (a[pp[k]], b[pp[k]]);
				else if (tp == 1) x[pp[k]] = min (a[pp[k]] + xx[0], b[pp[k]]);
				else x[pp[k]] = min (a[pp[k]] + xx[0] + xx[1], b[pp[k]]);
				sum = max (sum, x[pp[k]]);
			}
			if (fl) res = min (res, sum);
		}while (pp + 1, pp + m + 1);
	}
	return res;
}
int ans;
void dfs (int u, int fa, int w, int r)
{
	ans = min (ans, get());
	for (auto v:g[u])
	{
		if (v != fa) dfs (v, w - 1, r, u);
	}
	for (int i = 1; i <= n; i++)
		if (vis[i]) dfs (i, w, r - 1, 0);
}
int main()
{
	freopen ("bomb.in", "r", stdin);
	freopen ("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i] >> b[i];
		}
		for (int i = 1; i <= n - 1; i++)
		{
			int u, v;
			cin >> u >> v;
			g[u].push_back (v);
		}
		ans = 0x7fffffff;
		for (int i = 1; i <= n; i++)
		{
			for (int j = 1; j <= n; j++) vis[j] = 0;
			dfs (i, 0, 0, 0); 	
		}
		cout << ans << "\n";
	}
	return 0;
}

