#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 10 , mod = 1e9 + 7;
int n , p;
int ans , a[N] , b[N] , pw[N * N];
bool vis[N];
void dfs (int s)
{
	if (s == n + 1)
	{
		memset (vis , 0 , sizeof vis);
		for (int i = 1;i <= n;i ++) if (b[i] == a[i])
			vis[i] = 1;
		for (int k = 1;k <= n;k ++)
		{
			for (int i = 1;i <= n;i ++) if (vis[i])
			{
				for (int j = 1;j <= n;j ++) if (i != j && !vis[j])
				{
					if (j < i && a[j] >= i) vis[i] = 0;
					if (j > i && a[j] <= i) vis[i] = 0;
				}
			}
		}
		for (int i = 1;i <= n;i ++) if (!vis[i])
			for (int j = i + 1;j <= n;j ++) if (!vis[j])
				if (a[j] <= i && a[i] >= j) return ;
		int sum = 0;
		for (int i = 1;i <= n;i ++) sum += a[i];
		ans = (ans + pw[sum]) % mod;
		return ;
	}
	for (int v = 0;v <= n;v ++)
	{
		if (v || b[s] == 0)
		{
			a[s] = v;
			dfs (s + 1);
		}
	}
}
signed main ()
{
	freopen ("bird.in" , "r" , stdin);
	freopen ("bird.out" , "w" , stdout);
	ios::sync_with_stdio (0);
	cin.tie (0) , cout.tie (0);
	int c , T;
	cin >> c >> T;
	while (T --)
	{
		cin >> n >> p;
		for (int i = 1;i <= n;i ++) cin >> b[i];
		pw[0] = 1;
		for (int i = 1;i <= n * n;i ++) pw[i] = pw[i - 1] * p % mod;
		ans = 0;
		dfs (1);
		cout << ans << '\n';
	}
	return 0;
}
