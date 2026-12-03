#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e5 + 10;
int c, T;
int n, q;
int a[N], v[N], s[N];
vector <int> vis;
int V[N];
struct Query
{
	int y, x, t, id;
	bool operator < (const Query o)
	{
		return y < o.y;
	}	
} que[N];
int ans[N];

signed main()
{
	cin.tie(0)->sync_with_stdio(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	if (c == 15 || c == 16 || c == 17)
	{
		while (T--)
		{
			cin >> n >> q;
			for (int i = 1; i <= n; ++i)
				cin >> v[i], s[i] = s[i-1] + v[i];
			for (int i = 1; i <= n; ++i)
				cin >> a[i];
			a[0] = -2e9;
			for (int i = 1; i <= q; ++i)
				cin >> que[i].y >> que[i].x >> que[i].t, que[i].id = i;
			sort(que + 1, que + q + 1);
			int r = 1;
			for (int i = 1; i <= q; ++i)
			{
				int x = que[i].x, y = que[i].y, t = que[i].t;
				while (y + s[r-1] >= v[r] && r <= n)
					++r;
				int L = 0, R = r-1, pos;
				while (L <= R)
				{
					int mid = L + R >> 1;
					if (x + t >= a[mid])
						pos = mid, L = mid + 1;
					else
						R = mid - 1;
				}
				ans[que[i].id] = s[pos] + y;
			}
			for (int i = 1; i <= q; ++i)
				cout << ans[i] << ' ';
			cout << '\n';
		}
		return 0;
	}
	while (T--)
	{
		cin >> n >> q;
		int maxv = 0;
		for (int i = 1; i <= n; ++i)
			cin >> v[i], maxv = max(maxv, v[i]), s[i] = s[i-1] + v[i], V[i] = v[i];
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		a[n+1] = 2e9;
		while (q--)
		{
			int x, y, t;
			cin >> y >> x >> t;
			int l = 1, r = n + 1, p;
			while (l <= r)
			{
				int mid = l + r >> 1;
				if (x < a[mid])
					p = mid, r = mid - 1;
				else
					l = mid + 1;
			}
			--p;
			int op = 1, L = p, R = p;
			bool flag = 0;
			while (t >= 0)
			{
				p += op;
				L = min(L, p);
				R = max(R, p);
				if (p < 1 || p > n)
					break ;
				t -= abs(x - a[p]);
				if (t < 0)
					break ;
				x = a[p];
				if (y >= v[p] && v[p])
					y += v[p], v[p] = 0, vis.push_back(p), flag = 0;
				else if (flag && v[p])
					break ;
				else if (v[p])
					op = -op, flag = 1;
					
				if (y >= maxv)
				{
					int l = 1, r = n, P;
					if (op == 1)
					{
						while (l <= r)
						{
							int mid = l + r >> 1;
							if (x + t >= a[mid])
								P = mid, l = mid + 1;
							else
								r = mid - 1;
						}
						y += max(0ll, s[P] - s[R]);
					}
					else
					{
						while (l <= r)
						{
							int mid = l + r >> 1;
							if (x - t <= a[mid])
								P = mid, r = mid - 1;
							else
								l = mid + 1;
						}
						y += max(0ll, s[L-1] - s[P-1]);
					}
					break ;
				}
			}
			for (int id : vis)
				v[id] = V[id];
			vis.clear();
			cout << y << ' ';
		}
		cout << '\n';
	}
	return 0;
}
