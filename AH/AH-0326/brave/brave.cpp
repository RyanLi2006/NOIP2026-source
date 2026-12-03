#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a[1000005], x[1000005], sum[1000005], pg[1000005];
void solve()
{
    int n, q; cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    for (int i = 1; i <= n; ++i) cin >> x[i];
    if (15 <= c && c <= 17)
    {
		vector<pair<int, int>> v;
		for (int i = 1; i <= n; ++i)
			v.push_back({a[i] - sum[i - 1], i});
		sort(v.begin(), v.end());
		pg[n] = n + 1;
		for (int i = n - 1; i >= 0; --i)
			pg[i] = min(pg[i + 1], v[i].second);
		while (q--)
		{
			int b, y, r;
			cin >> b >> y >> r;
			int ans = 0;
				pair<int, int> gg;
				gg.first = b, gg.second = 0;
				int _l = 1, _r = pg[upper_bound(v.begin(), v.end(), gg) - v.begin()] - 1;
				while (_l <= _r)
				{
					int mid = (_l + _r) / 2;
					if (x[mid] - y <= r)
						_l = mid + 1, ans = mid;
					else _r = mid - 1;
				}
				b += sum[ans];
			cout << b << " ";
		}
		cout << "\n";
	}
    else
    {
		while (q--)
		{
			int b, y, r, l, p, x1 = -1, x2 = -2, x3 = -3, turn = 1, h = 0;
			cin >> b >> y >> r;
			int g = lower_bound(x + 1, x + n + 1, y) - x;
			l = g - 1, p = g;
			int ans = 0;
			if (10 <= c && c <= 12)
			{
				while (b < 30)
				{
					if (turn)
					{
						if (p != n + 1 && r >= x[p] - y)
						{
							r -= x[p] - y;
							x3 = x2;
							x2 = x1;
							x1 = y = x[p];
							h = p;
							if (x1 == x3) break;
							if (b >= a[p])
								b += a[p], ++p;
							else turn = 0;
						}
						else break;
					}
					else
					{
						if (l != 0 && r >= y - x[l])
						{
							r -= y - x[l];
							x3 = x2;
							x2 = x1;
							x1 = y = x[l];
							h = l;
							if (x1 == x3) break;
							if (b >= a[l]) b += a[l], --l;
							else turn = 1;
						}
						else break;
					}
				}
				if (turn && b >= 30)
				{
					int gb = upper_bound(x + 1, x + n + 1, r + y) - x - 1;
					b += max(0LL, sum[gb] - sum[p - 1]);
				}
				else if (b >= 30)
				{
					int gb = 0, _l = 1, _r = n;
					while (_l <= _r)
					{
						int mid = _l + _r >> 1;
						if (x[mid] < y - r)
							_l = mid + 1;
						else gb = mid, _r = mid - 1;
					}
					if (x[1] >= y - r) gb = 1;
					b += max(0LL, (sum[l] - sum[gb - 1]));
				}
			}
			else
			{
				while (1)
				{
					if (turn)
					{
						if (p != n + 1 && r >= x[p] - y)
						{
							r -= x[p] - y;
							x3 = x2;
							x2 = x1;
							x1 = y = x[p];
							if (x1 == x3) break;
						if (b >= a[p])
							b += a[p], ++p;
						else turn = 0;
						}
						else break;
					}
					else
					{
						if (l != 0 && r >= y - x[l])
						{
							r -= y - x[l];
							x3 = x2;
							x2 = x1;
							x1 = y = x[l];
							if (x1 == x3) break;
							if (b >= a[l]) b += a[l], --l;
							else turn = 1;
						}
						else break;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
    }
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--) solve();
    return 0;
}

