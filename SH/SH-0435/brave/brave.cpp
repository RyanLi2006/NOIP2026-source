#include <bits/stdc++.h>
#define int long long
using namespace std;
int _, t, n, m, a[500005], s[500005], f[500005][20], g[500005][20], k, x, y, z, R, l, r;
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0); 
	cin >> _ >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {cin >> s[i]; s[i] += s[i - 1];}
		for (int i = 1; i <= n; i++) cin >> a[i];
		//for (int i = 0; i < 18; i++) f[n + 1][i] = g[0][i] = -1e18;
		for (int i = n; i >= 1; i--)
		{
			f[i][0] = s[i] - 2 * s[i - 1];
			for (int j = 1; j < 18; j++) if (i + (1 << j) - 1 <= n)
				f[i][j] = max(f[i][j - 1], f[i + (1 << j - 1)][j - 1]);
		}
		for (int i = 1; i <= n; i++)
		{
			g[i][0] = 2 * s[i] - s[i - 1];
			for (int j = 1; j < 18; j++) if (i - (1 << j) + 1 > 0)
				g[i][j] = max(g[i][j - 1], g[i - (1 << j - 1)][j - 1]);
		}
		while (m--)
		{
			cin >> k >> x >> R;
			r = lower_bound(a + 1, a + n + 1, x) - a, l = r - 1, R -= a[r] - x;
			while (R >= 0)
			{
				if (k < s[r] - s[r - 1] && k < s[l] - s[l - 1]) break;
				y = r;
				for (int i = 17; i >= 0; i--) if (y + (1 << i) - 1 <= n && f[y][i] <= k - s[r - 1]) y += 1 << i;
				if (y > n || R < a[y] - a[r])
				{
					k += s[upper_bound(a + 1, a + n + 1, a[r] + R) - a - 1] - s[r - 1];
					break;
				}
				k += s[y - 1] - s[r - 1], R -= 2 * a[y] - a[r] - a[l], r = y;
				if (R < 0) break;
				z = l;
				for (int i = 17; i >= 0; i--) if (z - (1 << i) + 1 > 0 && g[z][i] <= k + s[l]) z -= 1 << i;
				if (!z || R < a[l] - a[z])
				{
					k += s[l] - s[lower_bound(a + 1, a + n + 1, a[l] - R) - a - 1];
					break;
				}
				k += s[l] - s[z], R -= a[l] + a[r] - 2 * a[z], l = z;
			}
			cout << k;
			if (m) cout << " ";
		}
		cout << '\n';
	}
	return 0;
}
//BIG SURPRISE!!!
//不管了，我要上迷惑行为大赏！！！ 
//CSP-S刚肝玩一个迷惑行为大赏，NOIP就不想肝了
//希望有人能把我收入迷惑行为大赏
//3Fe+2O2==点燃==Fe3O4
//莪鏛鏛頧肊歄呿
//祌嘓汄螚飝 
//被T2硬控2小时才发现做法假了 
