#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10;
const int Mod = 1e9 + 7;
int c, t;
int n;
int a[N];
int p;
int qpow(int x, int k)
{
	int sum = 1;
	while (k)
	{
		if (k & 1)
		{
			sum *= x;
			sum %= Mod;
		}
		x *= x;
		x %= Mod;
		k >>= 1;
	}
	return sum;
}
int ans;
void dfs(int x, int sum, int lst)
{
	if (x == n + 1)
	{
		ans += qpow(p, sum);
		ans %= Mod;
//		cout << sum << '\n';
		return;
	}
	if (lst < x) dfs(x + 1, sum + a[x], 0);
	if (lst < x) dfs(x + 1, sum + x, x);
	if (lst != 0) dfs(x + 1, sum + lst, lst);
	if (x < n && lst < x)
	{
		for (int i = 1; x + i <= n; i++) dfs(x + 1, sum + x + i, x + i);
	}
	return;
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> p;
		ans = 0;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		dfs(1, 0, 0);
		cout << ans << '\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
