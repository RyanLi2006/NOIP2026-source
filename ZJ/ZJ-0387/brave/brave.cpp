#include <bits/stdc++.h>
#define int long long
#define x first
#define y second

using namespace std;

const int N = 600010;

int n, q;
int a[N], b[N];
int s[N], p[N];
pair<int, int> f[1010][1010][2], inf;

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	inf = {1e18, 1e18};
	int c, T;
	cin >> c >> T;
	if (c <= 5)
	{
		while (T -- )
		{
			cin >> n >> q;
			for (int i = 1; i <= n; i ++ ) cin >> a[i], s[i] = s[i - 1] + a[i];
			for (int i = 1; i <= n; i ++ ) cin >> b[i];
			while (q -- )
			{
				for (int l = 1; l <= n; l ++ )
					for (int r = l; r <= n; r ++ )
						f[l][r][0] = f[l][r][1] = inf;
				int a1, b1, t;
				cin >> a1 >> b1 >> t;
				int l = 1, r = n, p = 0;
				while (l <= r)
				{
					int mid = l + r >> 1;
					if (b[mid] <= b1) p = mid, l = mid + 1;
					else r = mid - 1;
				}
				if (a[p + 1] <= a1) f[p + 1][p + 1][1] = {a1 + a[p + 1], b[p + 1] - b1};
				else if (a[p] <= a1) f[p][p][0] = {a1 + a[p], 2 * b[p + 1] - b1 - b[p]};
				if (f[p + 1][p + 1][1].y > t) f[p + 1][p + 1][1] = inf;
				if (f[p][p][0].y > t) f[p][p][0] = inf;
				int res = 0;
				for (int len = 2; len <= n; len ++ )
				{
					for (int l = 1; l + len - 1 <= n; l ++ )
					{
						int r = l + len - 1;
						int t1 = a[r + 1] > s[r] - s[l] + a1;
						int t2 = a[l] <= s[r] - s[l] + a1;
						int t3 = a[l - 1] > s[r - 1] - s[l - 1] + a1;
						int t4 = a[r] <= s[r - 1] - s[l - 1] + a1;
						if (f[l + 1][r][0].x < 1e18) f[l][r][0] = {(a[l] + f[l + 1][r][0].x) * t1 * t2, f[l + 1][r][0].y + b[l + 1] - b[l]};
						if (f[l + 1][r][1].x < 1e18) f[l][r][0] = {(a[l] + f[l + 1][r][1].x) * t2, f[l + 1][r][1].y + b[r + 1] * 2 - b[r] - b[l]};
						if (f[l][r - 1][0].x < 1e18) f[l][r][1] = {(a[r] + f[l][r - 1][0].x) * t3 * t4, f[l][r - 1][0].y + b[l] + b[r] - b[l - 1] * 2};
						if (f[l][r - 1][1].x < 1e18) f[l][r][1] = {(a[r] + f[l][r - 1][1].x) * t4, f[l][r - 1][1].y + b[r] - b[r - 1]};
						if (f[l][r][0].y <= t && f[l][r][0].y) res = f[l][r][0].x;
						else f[l][r][0] = inf;
						if (f[l][r][1].y <= t && f[l][r][1].y) res = f[l][r][1].x;
						else f[l][r][1] = inf;
					}
				}
				
				if (res) cout << res << '\n';
				else cout << a1 << '\n';
			}
		}
	}
	else if (c >= 18 && c <= 19)
	{
		while (T -- )
		{
			cin >> n >> q;
			for (int i = 1; i <= n; i ++ ) cin >> a[i], s[i] = s[i - 1] + a[i];
			for (int i = 1; i <= n; i ++ ) cin >> b[i];
			
			for (int i = 1; i <= n; i ++ ) p[i] = max(a[i] - s[i - 1], p[i - 1]);
			while (q -- )
			{
				int a1, b1, x;
				cin >> a1 >> b1 >> x;
				int l = 1, r = n, pq = 0;
				while (l <= r)
				{
					int mid = l + r >> 1;
					if (a[mid] - b1 > x || p[mid] > a1) r = mid - 1;
					else l = mid + 1, pq = mid;
				}
				cout << a1 + s[pq] << '\n';
			}
		}
	}
	
	return 0;
}
