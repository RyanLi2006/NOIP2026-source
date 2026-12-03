// Copyright (C) 2026 Gary0
#include <bits/stdc++.h>
#define inf 0x3f3f3f3f
using namespace std;
using LL = long long;

/*void dbg(LL x)
{
	cout << x;
}
template <typename t1, typename t2>
void dbg(pair<t1, t2> x)
{
	cout << "{ ";
	dbg(x.first), cout << ", ", dbg(x.second);
	cout << " }";
}
template <typename t1, typename t2, typename t3>
void dbg(priority_queue<t1, t2, t3> x)
{
	cout << "{ ";
	bool b = 0;
	while (!x.empty())
	{
		if (b) cout << ", ";
		b = 1, dbg(x.top()), x.pop();
	}
	cout << " }";
}
template <typename t1>
void debug(t1 x)
{
	dbg(x), cout << "\n";
}*/

int main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int n, q;
		cin >> n >> q;
		unique_ptr<int[]> a(new int[n + 1]()), x(new int[n + 1]());
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		unique_ptr<vector<int>[]> v(new vector<int>[n + 1]());
		unique_ptr<LL[]> b(new LL[q + 1]()), r(new LL[q + 1]()), ans(new LL[q + 1]());
		for (int i = 1; i <= q; i++)
		{
			int y;
			cin >> b[i] >> y >> r[i];
			int p = lower_bound(x.get() + 1, x.get() + n + 1, y) - x.get();
			if (p <= n)
			{
				r[i] -= (x[p] - y);
				if (r[i] >= 0) v[p].push_back(i);
				else ans[i] = b[i];
			}
			else ans[i] = b[i];
		}
		priority_queue<
			pair<LL, pair<int, int>>,
			vector<pair<LL, pair<int, int>>>,
			greater<pair<LL, pair<int, int>>>
		> pq;
		priority_queue<
			pair<LL, int>,
			vector<pair<LL, int>>,
			greater<pair<LL, int>>
		> pq2;
		LL tag = 0, m = 0;
		for (int i = 1; i <= n; i++)
		{
			if (i > 1) m += x[i] - x[i - 1];
			for (auto j : v[i])
				b[j] -= tag, r[j] += m, pq.push({ b[j], { i - 1, j } }), pq2.push({ r[j], j });
			/*debug(i);
			debug(pq);
			debug(pq2);*/
			while (!pq2.empty() && pq2.top().first < m)
			{
				auto u = pq2.top().second;
				pq2.pop();
				if (!ans[u])
				{
					/*cout << i << " <- " << u << "\n";*/
					b[u] += tag, r[u] -= m;
					ans[u] = b[u];
				}
			}
			while (!pq.empty() && pq.top().first + tag < a[i])
			{
				auto u = pq.top().second;
				pq.pop();
				if (!ans[u.second])
				{
					/*cout << i << " -- " << u.second << "\n";*/
					b[u.second] += tag, r[u.second] -= m;
					int y = x[i];
					while (u.first)
					{
						if (r[u.second] >= y - x[u.first])
						{
							r[u.second] -= y - x[u.first], y = x[u.first];
							if (b[u.second] >= a[u.first]) b[u.second] += a[u.first], u.first--;
							else
							{
								if (r[u.second] < x[i] - y) ans[u.second] = b[u.second]; 
								break;
							}
						}
						else
						{
							ans[u.second] = b[u.second];
							break;
						}
					}
					if (!ans[u.second])
					{
						r[u.second] -= x[i] - y;
						if (b[u.second] >= a[i] && r[u.second] >= 0)/* cout << u.second << " " << r[u.second] << " ?\n",*/
							b[u.second] -= tag, r[u.second] += m, pq.push({ b[u.second], u }), pq2.push({ r[u.second], u.second });
						else ans[u.second] = b[u.second];
					}
				}
			}
			tag += a[i];
		}
		while (!pq.empty())
		{
			auto u = pq.top().second;
			pq.pop();
			if (!ans[u.second])
			{
				b[u.second] += tag;
				ans[u.second] = b[u.second];
			}
		}
		for (int i = 1; i < q; i++) cout << ans[i] << " ";
		cout << ans[q] << "\n";
	}
	return 0;
}
/*
/ll/ll/ll/ll/ll
CCF 我喜欢你

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/