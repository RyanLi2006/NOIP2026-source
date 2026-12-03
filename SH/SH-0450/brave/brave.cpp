#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pii pair<int, int>
#define fi first
#define se second
const int N = 5e5 + 10;
int cid, n, q, a[N], x[N], sum[N], mx[N];
void solveq()
{
	int now, pos, tim, d = 1;
	cin >> now >> pos >> tim;
	int xpos = upper_bound(x + 1, x + n + 1, pos) - x;
	if (x[xpos] - pos > tim)
	{
		cout << now << ' ';
		return ;
	}
	if (cid >= 15 && cid <= 17)
	{
		tim -= x[1] - pos;
		pos = 1;
		int l = 1, r = n, res = 0;
		while (l <= r)
		{
			int mid = (l + r) >> 1;
			if (mx[mid] <= now && x[mid] - x[pos] <= tim)
			{
				res = mid;
				l = mid + 1;
			}
			else r = mid - 1;
		}
		cout << now + sum[res] << ' ';
		return ;
	}
	int lpos = xpos - 1, rpos = xpos;
	tim -= x[xpos] - pos;
	pos = xpos;
	bool fla = 1;
	if (now >= a[xpos])
	{
		now += a[xpos];
		++rpos;
	}
	else
	{
		fla = 0;
		d = -1;
	}
	while (tim > 0 && pos >= 1 && pos <= n)
	{
		if (d == 1)
		{
			if (x[rpos] - x[pos] > tim) break;
			tim -= x[rpos] - x[pos];
			pos = rpos;
			if (a[rpos] <= now)
			{
				now += a[rpos];
				++rpos;
				fla = 1;
				if (cid >= 10 && cid <= 12 && now >= 30)
				{
					int l = pos + 1, r = n, res = pos;
					while (l <= r)
					{
						int mid = (l + r) >> 1;
						if (x[mid] - x[pos] <= tim)
						{
							res = mid;
							l = mid + 1;
						}
						else r = mid - 1;
					}
					now += sum[res] - sum[pos];
					break;
				}
			}
			else
			{
				if (!fla) break;
				fla = 0;
				d = -1;
			}
		}
		else
		{
			if (x[pos] - x[lpos] > tim) break;
			tim -= x[pos] - x[lpos];
			pos = lpos;
			if (a[lpos] <= now)
			{
				now += a[lpos];
				fla = 1;
				--lpos;
				if (cid >= 10 && cid <= 12 && now >= 30)
				{
					int l = 1, r = pos - 1, res = pos;
					while (l <= r)
					{
						int mid = (l + r) >> 1;
						if (x[pos] - x[mid] <= tim)
						{
							res = mid;
							r = mid - 1;
						}
						else l = mid + 1;
					}
					now += sum[pos - 1] - sum[res - 1];
					break;
				}
			}
			else
			{
				if (!fla) break;
				fla = 0;
				d = 1;
			}
		}
	}
	cout << now << ' ';
}
void solve()
{
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i];
	for (int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
	x[0] = x[1], x[n + 1] = x[n];
	a[0] = a[n + 1] = 0;
	for (int i = 1; i <= n; ++i) mx[i] = max(mx[i - 1], a[i] - sum[i - 1]);
	while (q--) solveq();
	cout << '\n';
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int T;
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}
