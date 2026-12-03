#include <iostream>
#include <algorithm>
using namespace std;
int a[5010], b[5010], k[5010];
int n;
long long p, ans;
const long long mod = 1e9 + 7;
long long pow(int x)
{
	long long ans = 1, t = p;
	while (x)
	{
		if (x & 1) ans *= t;
		t *= t;
		x >>= 1;
	}
	return ans;
}
void dfs(int x, int s, int f, int l)
{
	while (x <= k[f]) f--;
	if (x > n)
	{
		ans = (ans + pow(s)) % mod;
		return;
	}
	if (f == 0)
	{
		b[x] = 0;
		dfs(x + 1, s + a[x], 0, x + 1);
		for (int i = max(1, l); i <= x; i++)
		{
			b[x] = i;
			dfs(x + 1, s + i, f, l);
		}
		for (int i = x + 1; i <= n; i++)
		{
			b[x] = i;
			k[f + 1] = i;
			dfs(x + 1, s + i, f + 1, l);
		}
	}
	else
	{
		b[x] = x;
		dfs(x + 1, s + x, f, l);
		for (int i = x + 1; i <= n; i++)
		{
			b[x] = i;
			k[f + 1] = i;
			dfs(x + 1, s + i, f + 1, l);
		}
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		ans = 0;
		dfs(1, 0, 0, 0);
		cout << ans;
	}
	return 0;
}
