#include<bits/stdc++.h>
#define int long long
#define INF 21474836471
#define vc vector
#define endl "\n"
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;

constexpr int N = 200011;

int Case, T, n, q;
int A[N], B[N];
vc<int> a[N];

namespace solve1
{
	int tot, w, r, ans;
	int c[N];
	vc<int> t;
	bitset<N> vis;
	
	
	void ddfs(int step)
	{
		vis[step] = 1;
		t.push_back(step);
		for (auto i : a[step])
		{
			if (vis[i]) continue;
			ddfs(i);
		}
	}
	void work()	
	{
		int mx = -INF;
		for (int i = 1; i <= n; i++)
		{
			if (vis[i]) continue;
			t.clear();
			ddfs(i);
			int f = -INF, s = -INF;
			for (auto j : t)
			{
				if (A[j] > f)
				{
					s = f;
					f = A[j];
				}
				else if (A[j] > s) s = A[j];
			}
//			mx = max(mx, )
		}
		
		ans = max(ans, mx);
	}
	void dfs(int step, int W,  int R)
	{
		if (W == w)
		{
			work();
			return ;
		}
		for (auto i : a[step])
		{
			if (vis[i]) continue;
			c[++tot] = i;
			vis[i] = 1;
			dfs(i, W + 1, R);
			vis[i] = 0;
			tot--;
		}
		for (int i = 1; i <= tot; i++)
		{
			if (step == c[i]) continue;
			dfs(c[i], W, R + 1);
		}
	}
	void sol()
	{
		while (q--)
		{
			ans = 0;
			cin >> w >> r;
			for (int i = 1; i <= n; i++)
			{
				tot = 0;
				vis.reset();
				vis[i] = 1;
				c[++tot] = i;
				dfs(i, 0, 0);
			}	
			cout << ans << endl;
		}		
	}
}

signed main()
{
	IOS;
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> Case >> T;
	while (T--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> A[i] >> B[i];
		}
		for (int i = 1; i < n; i++)
		{
			int u, v;
			cin >> u >> v;
			a[u].push_back(v);
			a[v].push_back(u);
		}
		if (Case == 1) solve1::sol();
		else
		{
			cout << "202611281258" << endl;
		}
		for (int i = 1; i <= n; i++)
		{
			a[i].clear();
		}
	}
	return 0;
}
/*

*/