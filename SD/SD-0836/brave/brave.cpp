#include <iostream>
#include <algorithm>
#define ll long long
using namespace std;
const int N = 5e5 + 10;
int CASE, T;
int n, Q;
ll a[N], x[N];
ll pre[N], suf[N];
struct query
{
	ll b, y, r;
	int id;
}q[N];
bool cmp(query x, query y)
{
	return x.b < y.b;
}
int find(ll p)
{
	int l = 1, r = n, res = 0;
	while (l <= r)
	{
		int mid = l + r >> 1;
		if (x[mid] <= p)
		{
			l = mid + 1;
			res = mid;
		}
		else
		{
			r = mid - 1;
		}
	}
	return res;
}
ll ans[N];
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> CASE >> T;
	while (T --)
	{
		cin >> n >> Q;
		for (int i = 1; i <= n; i ++)
		{
			pre[i] = suf[i] = 0;
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
		}
		for (int i = n; i >= 1; i --)
		{
			suf[i] = suf[i + 1] + a[i];
		}
		for (int i = 1; i <= n; i ++)
		{
			cin >> x[i];
		}
		int tp = 1;
		for (int i = 1; i <= Q; i ++)
		{
			ll b, y, r;
			cin >> b >> y >> r;
			q[i] = {b, y, r, i};
			if (y >= x[1]) tp = 0;
		}
		if (tp)
		{
			sort(q + 1, q + Q + 1, cmp);
			int pos = 0;
			for (int i = 1; i <= Q; i ++)
			{
				int p = find(q[i].y + q[i].r);
				while (pos + 1 <= n && pre[pos] + q[i].b >= a[pos + 1]) pos ++;
				ans[q[i].id] = pre[min(p, pos)] + q[i].b;
			}
			for (int i = 1; i <= Q; i ++)
			{
				cout << ans[i] << ' ';
			}
			cout << '\n';
			continue;
		}
		for (int i = 1; i <= Q; i ++)
		{
			int pos = find(q[i].y);
			int l = 0, r = 0, val = 0;
			ll tim = 0, res = q[i].b;
			if (pos == n)
			{
				cout << res << ' ';
				continue;
			}
			if (pos < n && q[i].b >= a[pos + 1] && x[pos + 1] - q[i].y <= q[i].r)
			{
				l = pos + 1;
				r = pos + 1;
				tim += (x[pos + 1] - q[i].y);
				res += a[pos + 1];
			}
			else if (pos >= 1 && q[i].b >= a[pos] && x[pos + 1] * 2 - q[i].y - x[pos] <= q[i].r)
			{
				val = 1;
				l = pos;
				r = pos;
				tim += x[pos + 1] * 2 - q[i].y - x[pos];
				res += a[pos];
			}
			else
			{
				cout << res << ' ';
				continue;
			}
			while (l >= 1 && r <= n && tim <= q[i].r)
			{
				if (!(r + 1 <= n && tim + x[r + 1] - x[r] <= q[i].r && res >= a[r + 1]) && !(l - 1 >= 1 && tim + x[l] - x[l - 1] <= q[i].r && res >= a[l - 1])) break;
				if (val == 0)
				{
					while (r + 1 <= n && tim + x[r + 1] - x[r] <= q[i].r && res >= a[r + 1])
					{
						r ++;
						res += a[r];
						tim += (x[r] - x[r - 1]);
					}
					if (r + 1 <= n) tim += (x[r + 1] - x[r]) * 2;
					if (tim + x[r] - x[l] > q[i].r || r == n) break;
					tim += x[r] - x[l];
					val = 1;
				}
				if (val == 1)
				{
					while (l - 1 >= 1 && tim + x[l] - x[l - 1] <= q[i].r && res >= a[l - 1])
					{
						l --;
						res += a[l];
						tim += (x[l + 1] - x[l]);
					}
					if (l - 1 >= 1) tim += (x[l] - x[l - 1]) * 2;
					if (tim + x[r] - x[l] > q[i].r || l == 1) break;
					tim += x[r] - x[l];
					val = 0;
				}
			}
			cout << res << ' ';
		}
		cout << '\n';
	}
	return 0;
}
