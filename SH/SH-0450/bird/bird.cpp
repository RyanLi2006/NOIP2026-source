#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pii pair<int, int>
#define fi first
#define se second
const int N = 5010, Mod = 1e9 + 7;
inline int mod(int a){return (a >= Mod) ? (a % Mod) : a;}
inline int qpow(int a, int b)
{
	int res = 1;
	while (b)
	{
		if (b & 1) res = mod(res * a);
		a = mod(a * a);
		b >>= 1;
	}
	return res;
}
int cid, n, p, a[N], b[N], l[N], r[N], ans, lp[N], rp[N], vis[N];
void dfs(int stp)
{
	if (stp > n)
	{
		for (int i = 1; i <= n; ++i) if (a[i] && !b[i]) return ;
		for (int i = 1; i <= n; ++i) l[i] = lp[i] = 1e18, r[i] = rp[i] = 0;
		for (int i = 1; i <= n; ++i)
		{
			lp[b[i]] = min(lp[b[i]], i);
			rp[b[i]] = i;
			if (b[i] == a[i]) continue;
			l[b[i]] = min(l[b[i]], i);
			r[b[i]] = i;
		}
		for (int i = 1; i <= n; ++i) if (a[i] && !b[i]) return ;
		for (int i = 1; i <= n; ++i) vis[i] = (a[i] != b[i]);
		queue<int> q;
		for (int i = 1; i <= n; ++i) if (vis[i]) q.push(i);
		while (!q.empty())
		{
			int i = q.front(); q.pop();
			if (i < b[i])
			{
				for (int j = i + 1; j <= b[i]; ++j)
				{
					if (vis[j]) continue;
					if (b[j] != i) vis[j] = 1;
					if (vis[j]) q.push(j);
				}
			}
			else
			{
				for (int j = b[i]; j < i; ++j)
				{
					if (vis[j]) continue;
					if (b[j] != i) vis[j] = 1;
					if (vis[j]) q.push(j);
				}
			}
		}
		for (int i = 1; i <= n; ++i)
		{
			if (!vis[i]) continue;
			if (i == b[i]) continue;
			if (i < b[i])
			{
				for (int j = i + 1; j <= b[i]; ++j)
				{
					if (j < b[j])
					{
						if (b[j] >= i && j + 1 <= i) return ;
					}
					else
					{
						if (b[j] <= i && j - 1 >= i) return ;
					}
				}
			}
			else
			{
				for (int j = b[i]; j < i; ++j)
				{
					if (j < b[j])
					{
						if (b[j] >= i && j + 1 <= i) return ;
					}
					else
					{
						if (b[j] <= i && j - 1 >= i) return ;
					}
				}
			}
		}
		int sum = 0;
		for (int i = 1; i <= n; ++i) sum += b[i];
		ans = mod(ans + qpow(p, sum));
		return ;
	}
	for (int i = 0; i <= n; ++i)
	{
		b[stp] = i;
		dfs(stp + 1);
	}
}
void solve()
{
	cin >> n >> p;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	ans = 0;
	if (n <= 6)
	{
		dfs(1);
		cout << ans << '\n';
	}
	return ;
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int T;
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}

/*
考虑一个怎样的序列不合法
记l[i]为序列中颜色为i并且原本颜色不为i的最左端点，r[i]为最右端点
如果l[i]~r[i]之间有0或本来非0的地方有0那么肯定不合法
然后如果一个位置要覆盖成当前颜色必须要经过一个点，然后这个点的覆盖要覆盖掉当前位置，那么就不行
然后考虑 
*/
