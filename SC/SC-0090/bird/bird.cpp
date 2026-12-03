#include <bits/stdc++.h>
using namespace std;
using LL = long long;
const int maxn = 5007;
const int mod = 1e9 + 7;

int n, a[maxn];
LL p;

namespace subtask_1_2
{
	LL qpow(LL x, int y)
	{
		x %= mod;
		LL res = 1;
		while (y)
		{
			if (y & 1) res *= x, res %= mod;
			x *= x, x %= mod;
			y >>= 1;
		}
		return res;
	}
	
	LL ans = 0;
	bool vis[(int)1e7 + 7];
	bool check()
	{
		int s = 0;
		for (int i = 1; i <= n; i ++) s *= 10, s += a[i];
		if (vis[s]) return false;
		else
		{
			vis[s] = 1;
			int tmp = 0;
			for (int i = 1; i <= n; i ++) tmp += a[i];
			ans += qpow(p, tmp), ans %= mod;
			return true;
		}
	}
	
	void dfs()
	{
		bool flag = 0;
		for (int i = 1; i <= n; i ++)
		{
			for (int l = 1; l <= i; l ++)
			{
				for (int r = i; r <= n; r ++)
				{
					int b[7];
					for (int j = l; j <= r; j ++) b[j] = a[j], a[j] = i;
					if (check())
					{
						flag = 1;
						dfs();
					}
					for (int j = l; j <= r; j ++) a[j] = b[j];
				}
			}
		}
		if (!flag) return;
	}
	
	void solve()
	{
		int T;
		cin >> T;
		while (T --)
		{
			memset(vis, 0, sizeof(vis));
			ans = 0;
			cin >> n >> p;
			for (int i = 1; i <= n; i ++) cin >> a[i];
			check();
			dfs();
			cout << ans << '\n';
		}
	}
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c;
	cin >> c;
	subtask_1_2::solve();
	return 0;
}