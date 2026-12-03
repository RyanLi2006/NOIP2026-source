#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 2;
int C, T, n, q, a[N], x[N];
ll sum[N], pre[N];
ll read()
{
	ll a = 0, f = 1;
	char c;
	while (c = getchar(), !isdigit(c))
		if (c == '-') f = -1;
	do a = a * 10 + c - '0';
	while (c = getchar(), isdigit(c));
	return a * f;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	C = read(), T = read();
	while (T--)
	{
		n = read(), q = read();
		for (int i = 1; i <= n; i++)
		{
			a[i] = read();
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++)
			x[i] = read();
		if (C <= 12)
		{
			int w = *max_element(a + 1, a + n + 1);
			while (q--)
			{
				int y;
				long long b, s;
				b = read(), y = read(), s = read();
				int r = lower_bound(x + 1, x + n + 1, y) - x, l = r - 1;
				long long t = 0;
				bool ok = false;
				while (true)
				{
					while (r <= n)
					{
						t += x[r] - y, y = x[r];
						if (t > s) break;
						if (b >= a[r])
						{
							b += a[r++];
							if (b >= w)
							{
								b += sum[upper_bound(x + r, x + n + 1, y + s - t) - x - 1] - sum[r - 1];
								ok = true;
								break;
							}
						}
						else break;
					}
					if (ok || r > n || t > s) break;
					while (l)
					{
						t += y - x[l], y = x[l];
						if (t > s) break;
						if (b >= a[l])
						{
							b += a[l--];
							if (b >= w)
							{
								b += sum[l] - sum[lower_bound(x + 1, x + l + 1, y - (s - t)) - x - 1];
								ok = true;
								break;
							}
						}
						else break;
					}
					if (ok || !l || t > s) break;
					if (b < a[r] && b < a[l]) break;
				}
				cout << b << ' ';
			}
			cout << '\n';
			continue;
		}
		if (C >= 15 && C <= 17)
		{
			pre[0] = -1e18;
			for (int i = 1; i <= n; i++)
				pre[i] = max(pre[i - 1], a[i] - sum[i - 1]);
			while (q--)
			{
				int y;
				long long b, s;
				b = read(), y = read(), s = read();
				if (pre[n] <= b)
				{
					cout << b + sum[upper_bound(x + 1, x + n + 1, y + s) - x - 1] << ' ';
					continue;
				}
				int l = 1, r = n;
				while (l < r)
				{
					int mid = (l + r) / 2;
					if (pre[mid] > b) r = mid;
					else l = mid + 1;
				}
				cout << b + sum[min(int(upper_bound(x + 1, x + n + 1, y + s) - x - 1), l - 1)] << ' ';
			}
			cout << '\n';
			continue;
		}
	}
	return 0;
}
