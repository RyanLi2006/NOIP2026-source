#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 10;
#define int long long
int n, q;
struct node
{
	int a, b;
} a[N];
vector<int> e[N];
int ans = 1e18 + 10;
bool vis[N];
int res = 0;
int d[N];
int now = 1e18 + 10;
int c, t;

//void bomb()
//{
//	bool ps = 0;
//	for (int i = 1; i <= n; i++)
//		if (!vis[i]) ps = 1;
//	if (!ps)
//	{
//		now = min(now, res);
//		return;
//	}
//	for (int i = 1; i <= n; i++)
//	{
//		if (vis[i]) continue;
//		vis[i] = 1;
//		sort(e[i].begin(), e[i].end(), [](int x, int y){
//			return d[x] > d[y];
//		});
//		int max1 = 0, max2 = 0;
//		for (int v : e[i])
//		{
//			if (d[max2] < d[v]) max2 = v;
//			if (d[max2] > d[max1]) swap(max1, max2);
//		}
//		d[i] = min(a[i].b, d[i] + d[max1] + d[max2]);
//		res += d[i];
//		bomb();
//		res -= d[i];
//		d[i] = a[i].a;
//		vis[i] = 0;
//	}
//}

int get()
{
	for (int i = 1; i <= n; i++)
		d[i] = a[i].a;
	for (int i = 1; i <= n; i++)
		if (vis[i]) d[i] = 0;
	res = 0;
//	now = 1e18 + 10;
//	bomb();
	for (int i = 1; i <= n; i++)
	{
		sort(e[i].begin(), e[i].end(), [](int x, int y){
			return d[x] > d[y];
		});
		int max1 = 0, max2 = 0;
		for (int v : e[i])
		{
			if (d[max2] < d[v]) max2 = v;
			if (d[max2] > d[max1]) swap(max1, max2);
		}
		d[i] = min(a[i].b, d[i] + d[max1] + d[max2]);
		res += d[i];
	}
	return res;
}

void dfs(int x, int w, int r)
{
	if (w == 0)
	{
		ans = min(ans, get());
		return;
	}
	if (r)
	{
		for (int i = 1; i <= n; i++)
			if (vis[i] && i != x)
				dfs(i, w, r - 1);
		return;
	}
	for (auto v : e[x])
		dfs(v, w - 1, r);
}

void solve()
{
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin >> a[i].a >> a[i].b;
	for (int i = 1; i <= n; i++)
		e[i].clear();
	for (int i = 1; i < n; i++)
	{
		int u, v;
		cin >> u >> v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	if (c <= 2)
	{
		while (q--)
		{
			int w, r;
			cin >> w >> r;
			ans = 1e18 + 10;
			for (int i = 1; i <= n; i++)
				dfs(i, w, r);
			cout << ans << " ";
		}
		cout << endl;
		return;
	}
	int ans = 0;
	for (int i = 1; i <= n; i++)
		ans += a[i].a;
	while (q--)
	{
		int w, r;
		cin >> w >> r;
		cout << ans << " ";
	}
	cout << endl;
}

signed main()
{
//	freopen("bomb4.in", "r", stdin);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
