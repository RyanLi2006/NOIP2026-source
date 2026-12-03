/*
往前跳：没有后效性，但要考虑是否有前面的跳得比自己还远
往后跳：不用看前面的，但对后面有后效性
不跳：要考虑是否有前面的跳得比自己还远，也有后效性
*/
#include <bits/stdc++.h>
using namespace std;
const int N = 507, md = 1e9 + 7;
int dp[N][N][2];
int sm[N][N], pw[N * N];
int c, t, n, p, a[N];
int qpow(int a, int b)
{
	int ret = 1;
	for (; b; b >>= 1, a = 1ull * a * a % md)
		if (b & 1)
			ret = 1ull * ret * a % md;
	return ret;
}
int add(int a, int b)
{
	a += b;
	a -= (a >= md ? md : 0);
	return a;
}
int query(int l, int r, int num)
{
	return add(sm[num][r], md - sm[num][l - 1]);
}
int ans = 0, b[N];
int calc()
{
	int ret = 0;
	for (int i = 1; i <= n; i++)
		ret += b[i];
	return pw[ret];
}
bool chg[N], mstchg[N];
bool check()
{
	for (int j = 1; j <= n; j++)
		chg[j] = 0, mstchg[j] = (a[j] != b[j]);
	for (int j = 1; j <= n; j++)
		for (int i = 1; i <= n; i++)
		{
			if (chg[i])
				continue;
			if (mstchg[i])
			{
				if (!b[i])
					return 0;
				if (b[i] <= i)
					for (int t = b[i]; t <= i; t++)
						mstchg[t] = 1;
				else
					for (int t = i; t <= b[i]; t++)
						mstchg[t] = 1;
				chg[i] = 1;
			}
		}
	for (int i = 1; i <= n; i++)
	{
		if (!mstchg[i])
			continue;
		for (int t = i + 1; t <= b[i]; t++)
			if (b[t] <= i)
				return 0;
		for (int t = b[i]; t < i; t++)
			if (b[t] >= i)
				return 0;
	}
	return 1;
}
void dfs(int i)
{
	if (i == n + 1)
	{
		if (check())
			ans = add(ans, calc());
		return;
	}
	for (int j = n; j >= 0; j--)
	{
		b[i] = j;
		dfs(i + 1);
	}
}
void solve()
{
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	pw[0] = 1;
	for (int i = 1; i <= n * n; i++)
		pw[i] = 1ull * pw[i - 1] * p % md;
	if (n <= 6)
	{
		ans = 0;
		dfs(1);
		cout << ans << "\n";
		return;
	}
	for (int i = 0; i <= n; i++)
		for (int j = 0; j <= n; j++)
			dp[i][j][0] = dp[i][j][1] = 0;
	for (int i = 0; i <= n; i++)
		dp[0][i][0] = 1;
	for (int i = 1; i <= n; i++)
	{
		int sm = 0;
		for (int j = 0; j <= n; j++)
			dp[i][j][1] = 1ull * add(dp[i - 1][j][1], dp[i - 1][j][0]) * pw[j] % md;
		for (int j = 0; j <= n; j++)
			sm = add(sm, dp[i][j][1]);
		for (int j = 0; j <= n; j++)
			dp[i][j][0] = add(dp[i][j][0], add(sm, md - dp[i][j][1]));
		for (int j = 1; j <= i; j++)
		{
			int sm = 0;
			for (int p = 1; p <= j; p++)
				sm = add(sm, dp[j][p][1]);
			for (int t = 0; t <= n; t++)
			{
				dp[i][t][0] = add(dp[i][t][0], 1ull * sm * pw[(i - j) * j] % md * dp[i - j][t][0] % md),
				dp[i][t][0] = add(dp[i][t][0], 1ull * sm * pw[(i - j) * j] % md * dp[i - j][t][1] % md);
				int p = t - (i - j);
				if (1 <= p && p <= j)
					dp[i][t][0] = add(dp[i][t][0], md - 1ull * dp[j][p][1] * pw[(i - j) * j] % md * dp[i - j][t][0] % md),
					dp[i][t][0] = add(dp[i][t][0], md - 1ull * dp[j][p][1] * pw[(i - j) * j] % md * dp[i - j][t][1] % md);
			}
		}
	}
	bool flg1 = 1;
	for (int i = 1; i <= n; i++)
		flg1 &= (a[i] == i);
	if (flg1)
	{
		int ret = 0;
		for (int i = 1; i <= n; i++)
			ret = add(ret, dp[n][i][1]);
		cout << ret << "\n";
		return;
	}
	bool flg2 = 1;
	for (int i = 1; i <= n; i++)
		flg2 &= (!a[i]);
	if (flg2)
	{
		cout << add(dp[n][0][0], dp[n][0][1]) << "\n";
		return;
	}
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(), cout.tie();
	cin >> c >> t;
	while (t--)
		solve();
}
/*
0 1
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
 */
