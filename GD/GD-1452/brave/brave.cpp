#include <bits/stdc++.h>
using namespace std;
long long n, q;
long long a[500010], x[500010], f[500010];
long long k[500001];
long long b[500010], y[500010], r[500010];
void work()
{
	cin >> n >> q;
	for (int i = 1; i <= n; i++)
		cin  >> a[i];
	for (int i = 1; i <= n; i++)
		cin >> x[i];
	for (int i = 1; i <= q; i++)
	{
		cin >> b[i] >> y[i] >> r[i];
		if (y[i] > x[n])
		{
			cout << b[i] << '\n';
			continue;
		}
		int t = lower_bound(x + 1, x + n + 1, y[i]) - x;
		if (r[i] < x[t] - y[i])
		{
			cout << b[i] << '\n';
			continue;
		}
		else
		{
			for (int j = 1; j <= n; j++)
			{
				f[j] = 1;
				k[j] = 0;
			}
			r[i] -= (x[t] - y[i]);
			int now = t;
			int flag = 1;
			//cout <<now;
			while (true)
			{
				if (b[i] >= a[now] * f[now])
				{
					//cout << "da";
					b[i] += a[now] * f[now];
					f[now] = 0;
				}
				else
				{
					flag = 1 - flag;
					k[now]++;
					if (k[now] == 2) break;
				}
				if (flag == 1)
				{
					if (now == n) break;
					if (r[i] < x[now + 1] - x[now]) break;
					r[i] -= (x[now + 1] - x[now]);
					now++;
				}
				else
				{
					if (now == 1) break;
					if (r[i] < x[now] - x[now - 1]) break;
					r[i] -= (x[now] - x[now - 1]);
					now--;
				}
			}
			cout << b[i] << ' ';
		}
	}
	cout << '\n';
	return;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		work();
	}
	return 0;
}
