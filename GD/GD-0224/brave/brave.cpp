#include <bits/stdc++.h>
#define endl '\n'

using namespace std;

using ll = long long;

const ll N = 1e6 + 5, M = 25;

int n, m, pre[N], nxt[N], L, R, cnt;
ll a[N], x[N], sum[N], st1[M][N], st2[M][N], b, y, s;
bool d;

ll query1(int l, int r)
{
	if (l > r)
		return -1e18;
	int k = __lg(r - l + 1);
	return max(st1[k][l], st1[k][r - (1 << k) + 1]);
}

ll query2(int l, int r)
{
	if (l > r)
		return -1e18;
	int k = __lg(r - l + 1);
	return max(st2[k][l], st2[k][r - (1 << k) + 1]);
}

void init() {}

void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; ++i)
	{
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i)
		cin >> x[i];
	sum[n + 1] = sum[n];
	for (int i = 1; i <= n; ++i)
	{
		st1[0][i] = a[i] - sum[i - 1];
		st2[0][i] = a[i] + sum[i];
	}
	for (int j = 1; j <= __lg(n); ++j)
	{
		for (int i = 1; i + (1 << j) - 1 <= n; ++i)
		{
			st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << (j - 1))]);
			st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << (j - 1))]);
		}
	}
	x[0] = -1e18, x[n + 1] = 1e18;
	for (int i = 1, p; i <= m; ++i)
	{
		cin >> b >> y >> s;
		// for (int i = 1; i <= n; ++i)
		// 	pre[i] = i - 1, nxt[i] = i + 1;
		d = 1;
		p = lower_bound(x + 1, x + n + 1, y) - x;
		s -= x[p] - y, y = p;
		cnt = 0;
		// while (s >= 0 && 1 <= y && y <= n)
		// {
		// 	if (b >= a[y])
		// 	{
		// 		b += a[y];
		// 		pre[nxt[y]] = pre[y];
		// 		nxt[pre[y]] = nxt[y];
		// 		if (d)
		// 		{
		// 			s -= x[nxt[y]] - x[y];
		// 			y = nxt[y];
		// 		}
		// 		else
		// 		{
		// 			s -= x[y] - x[pre[y]];
		// 			y = pre[y];
		// 		}
		// 		cnt = 0;
		// 	}
		// 	else
		// 	{
		// 		d ^= 1;
		// 		if (d)
		// 		{
		// 			s -= x[nxt[y]] - x[y];
		// 			y = nxt[y];
		// 		}
		// 		else
		// 		{
		// 			s -= x[y] - x[pre[y]];
		// 			y = pre[y];
		// 		}
		// 		if (++cnt == 2)
		// 			break;
		// 	}
		// }
		if (s < 0)
		{
			cout << b << " \n"[i == m];
			continue;
		}
		// cerr << b << ' ' << y << ' ' << s << ": " << endl;
		if (b >= a[y])
		{
			d = 1;
			b += a[y];
			L = R = y;
		}
		else
		{
			d = 0;
			L = y, R = y - 1;
		}
		for (int res; s >= 0 && y >= 1 && y <= n;)
		{
			if (d)
			{
				res = R;
				for (int l = R + 1, r = n, mid; l <= r;)
				{
					mid = (l + r) >> 1;
					// cerr << "mid: " << mid << ' ' << query1(R + 1, mid) << endl;
					if (query1(R + 1, mid) <= b - sum[R] && x[mid] - x[y] <= s)
					{
						l = mid + 1;
						res = mid;
					}
					else
						r = mid - 1;
				}
				// cerr << d << ' ' << b << ' ' << L << ' ' << R << ' ' << y << ' ' << res << ' ' << s << endl;
				d ^= 1;
				if (res == R)
				{
					if (++cnt == 2)
						break;
				}
				else
				{
					cnt = 0;
					b += sum[res] - sum[R];
					R = res;
					s -= x[res] - x[y];
					y = res;
				}
				s -= (x[y + 1] - x[y]) << 1;
				if (res == n)
					break;
			}
			else
			{
				res = L;
				for (int l = 1, r = L - 1, mid; l <= r;)
				{
					mid = (l + r) >> 1;
					// cerr << "mid: " << mid << ' ' << query2(mid, L - 1) << endl;
					if (query2(mid, L - 1) <= b + sum[L - 1] && x[y] - x[mid] <= s)
					{
						r = mid - 1;
						res = mid;
					}
					else
						l = mid + 1;
				}
				// cerr << d << ' ' << b << ' ' << L << ' ' << R << ' ' << y << ' ' << res << ' ' << s << endl;
				d ^= 1;
				if (res == L)
				{
					if (++cnt == 2)
						break;
				}
				else
				{
					cnt = 0;
					b += sum[L - 1] - sum[res - 1];
					L = res;
					s -= x[y] - x[res];
					y = res;
				}
				s -= (x[y] - x[y - 1]) << 1;
				if (res == 1)
					break;
			}
		}
		cout << b << " \n"[i == m];
	}
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in", "s", stdin);
	freopen("brave.out", "w", stdout);
	int _ = 1, __;
	cin >> __ >> _;
	init();
	while (_--)
		solve();
	return 0;
}
