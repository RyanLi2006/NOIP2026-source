#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int c, T, n, q, a[N], b[N], sum[N], mx[N];
inline void Sub2()
{
	for (register int i = 1;i <= n; ++ i)
	{
		sum[i] = sum[i - 1] + a[i];
		mx[i] = max(mx[i - 1], a[i] - sum[i - 1]);
	}
	while (q --)
	{
		int t, y, r; cin >> t >> y >> r;
		int p = y + r, v = 0;
		if (p < b[1]) v = 0;
		else if (p >= b[n])
		{
			v = n;
		}
		else
		{
			v = upper_bound(b + 1, b + n + 1, p) - b - 1;
		}
		int z = upper_bound(mx + 1, mx + n + 1, t) - mx - 1;
		cout << t + sum[min(v, z)] << " ";
	}
	cout << "\n";
}
inline void solve()
{
	cin >> n >> q;
	for (register int i = 1;i <= n; ++ i) cin >> a[i];
	for (register int i = 1;i <= n; ++ i) cin >> b[i];
	if (c >= 15 && c <= 17)
	{
		Sub2();
		return void();
	}
	a[0] = 1e18, a[n + 1] = 1e18, b[0] = -1e18, b[n + 1] = 1e18;
	while (q --)
	{
		int t, y, r; cin >> t >> y >> r;
		int u = 0, v = 0;
		if (y < b[1]) u = 0, v = 1;
		else if (y > b[n]) u = n, v = n + 1;
		else
		{
			int l = 1, r2 = n;
			while (l <= r2)
			{
				int mid = l + r2 >> 1;
				if (y <= b[mid]) r2 = mid - 1;
				else l = mid + 1;
			}
			u = l - 1, v = l;
		}
		int op = 1;
		while (1)
		{
			if (a[u] > t && a[v] > t) break;
			if (op == 1)
			{
				if (b[v] - y > r) break;
				r -= (b[v] - y);
				y = b[v];
				if (t >= a[v]) t += a[v], ++ v;
				else
				{
					op ^= 1;
				}
			}
			else
			{
				if (y - b[u] > r) break;
				r -= (y - b[u]);
				y = b[u];
				if (t >= a[u]) t += a[u], -- u;
				else
				{
					op ^= 1;
				}
			}
		}
		cout << t << " ";
	}
	cout << "\n";
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T --) solve();
	return 0;
}
//big#Surprise@26

//0 1
//5 1
//1 1 1 1 1
//1 2 3 4 5
//1 0 2