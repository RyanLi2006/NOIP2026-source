#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10;

int c, T, a[N], x[N];

void solve()
{
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	while (q--)
	{
		int at, pos, tim;
		cin >> at >> pos >> tim;
		int st = upper_bound(x + 1, x + n + 1, pos) - x;
		if (st > n)
		{
			cout << at << " ";
			continue;
		}
		int nowy = pos;
		int p = 1;
		for (int i = st; i <= n; i++)
		{
			if (at >= a[i])
			{
				if (x[i] - nowy > tim)
				{
					tim = 0;
					break;
				}
				tim -= x[i] - nowy;
				at += a[i];
				nowy = x[i];
				if (i == n) p = 0;
			}
			else if (x[i] - nowy <= tim)
			{
				nowy = x[i];
				tim -= x[i] - nowy;
				break;
			}
		}
		tim -= nowy - pos;
		if (tim <= 0 || p == 0)
		{
			cout << at << " ";
			continue;
		}
		nowy = pos;
		for (int i = st - 1; i >= 1; i--)
		{
			if (at >= a[i])
			{
				if (nowy - x[i] > tim) break;
				tim -= nowy - x[i];
				at += a[i];
				nowy = x[i];
			} else break;
		}
		cout << at << " ";
	}
	cout << '\n';
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
