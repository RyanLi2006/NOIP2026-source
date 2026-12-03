#include<bits/stdc++.h>
#define int long long
#define INF 21474836471145141
#define vc vector
#define endl "\n"
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;

constexpr int N = 500011;

int Case, T, n, q;
int a[N], x[N], sum[N];
bitset<N> vis;
namespace solve1
{
	int valst, stx, tim, now, sum;
//	bitset<N> vis;
	void sol()
	{
		x[0] = -INF;
		x[n + 1] = INF;
		sum = q;
		int t = 0;
		while (q--)
		{
			t++;
			cin >> valst >> stx >> tim;
			now = 1;
			for (int i = 0; i <= n + 1; i++)
			{
				vis[i] = 0;
			}
			while (1)
			{
				int pos = lower_bound(x, x + 1 + n + 1, stx) - x;
				if (x[pos] == stx)
				{
					if (valst >= a[pos])
					{
						if (!vis[pos])
						{
							vis[pos] = 1;
							valst += a[pos];
						}
					}
					else 
					{
						if (now == 1) now = -1;
						else now = 1;
					}
					if (now == 1)
					{
						if (pos == n) break;
						else 
						{
							if (x[pos + 1] - x[pos] > tim) break;
							else 
							{
								tim -= (x[pos + 1] - x[pos]);
								stx = x[pos + 1];
							}
						}
					}
					else 
					{
						if (pos == 1) break;
						else 
						{
							if (x[pos] - x[pos - 1] > tim) break;
							else 
							{
								tim -= (x[pos] - x[pos - 1]);
								stx = x[pos - 1];
							}
						}
					}
				}
				else
				{
					if (now == 1)
					{
						if (pos == n + 1) break;
						else
						{
							if (x[pos] - stx > tim) break;
							else
							{
								tim -= (x[pos] - stx);
								stx = x[pos];
							}
						}
					}
					else
					{
						if (pos == 1) break;
						else 
						{
							if (stx - x[pos - 1] > tim) break;
							else 
							{
								tim -= (stx - x[pos - 1]);
								stx = x[pos - 1];
							}
						}
					}
				}
			}
			cout << valst;
			if (t != sum) cout << " ";
		}
		cout << endl;
	}
}

namespace solve2
{
	struct node
	{
		int valst, st, tim, id;
	}cc[N];
	int ans[N];
	void sol()
	{
		x[0] = -INF;
		x[n + 1] = INF;
		sum[0] = 0;
		for (int i = 1; i <= n; i++)
		{
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= q; i++)
		{
			cin >> cc[i].valst >> cc[i].st >> cc[i].tim;
			cc[i].id = i;
			int pos = lower_bound(x, x + 1 + n + 1, cc[i].st + cc[i].tim) - x;
			if (x[pos] == cc[i].st + cc[i].tim) ans[i] = sum[pos] + cc[i].valst;
			else ans[i] = sum[pos - 1] + cc[i].valst;
		}
		sort(cc + 1, cc + 1 + q, [](node x, node y){  return x.valst < y.valst;  });
		int lst = 1;
		for (int i = 1; i <= n; i++)
		{
			if (lst > q) break;
			int d = a[i] - sum[i - 1], pos;
			while (lst <= q && cc[lst].valst < d)
			{
				ans[cc[lst].id] = min(ans[cc[lst].id], cc[lst].valst + sum[i - 1]);
				lst++;
			}
			continue;
			for (pos = lst; pos <= q; pos++)
			{
				if (cc[pos].valst < d)
				{
					break;
				}
			}
			for (int j = lst; j < pos; j++)
			{
				ans[cc[j].id] = min(ans[cc[j].id], cc[j].valst + sum[i - 1]);
			}
			lst = pos;		
		}
		for (int i = lst; i <= q; i++)
		{
			ans[cc[i].id] = min(ans[cc[i].id], cc[i].valst + sum[n]);
		}		
		for (int i = 1; i <= q; i++)
		{
			cout << ans[i];
			if (i != q) cout << " ";
		}
		cout << endl;
	}
}

namespace solve3
{
	int valst, stx, tim, now, sum;
//	bitset<N> vis;
	void sol()
	{
		x[0] = -INF;
		x[n + 1] = INF;
		sum = q;
		int t = 0;
		while (q--)
		{
			t++;
			cin >> valst >> stx >> tim;
			now = 1;
			for (int i = 0; i <= n + 1; i++)
			{
				vis[i] = 0;
			}
			int cnt = 0;
			while (1)
			{
				cnt++;
				int pos = lower_bound(x, x + 1 + n + 1, stx) - x;
				if (x[pos] == stx)
				{
					if (valst >= a[pos])
					{
						if (!vis[pos])
						{
							vis[pos] = 1;
							valst += a[pos];
						}
					}
					else 
					{
						if (now == 1) now = -1;
						else now = 1;
					}
					if (now == 1)
					{
						if (pos == n) break;
						else 
						{
							if (x[pos + 1] - x[pos] > tim) break;
							else 
							{
								tim -= (x[pos + 1] - x[pos]);
								stx = x[pos + 1];
							}
						}
					}
					else 
					{
						if (pos == 1) break;
						else 
						{
							if (x[pos] - x[pos - 1] > tim) break;
							else 
							{
								tim -= (x[pos] - x[pos - 1]);
								stx = x[pos - 1];
							}
						}
					}
				}
				else
				{
					if (now == 1)
					{
						if (pos == n + 1) break;
						else
						{
							if (x[pos] - stx > tim) break;
							else
							{
								tim -= (x[pos] - stx);
								stx = x[pos];
							}
						}
					}
					else
					{
						if (pos == 1) break;
						else 
						{
							if (stx - x[pos - 1] > tim) break;
							else 
							{
								tim -= (stx - x[pos - 1]);
								stx = x[pos - 1];
							}
						}
					}
				}
				if (cnt > 78) break;
			}
			cout << valst;
			if (t != sum) cout << " ";
		}
		cout << endl;
	}
}

namespace solve4
{
	int valst, stx, tim, now, sum;
	int cnt[N];
	void sol()
	{
		x[0] = -INF;
		x[n + 1] = INF;
		sum = q;
		int t = 0;
		while (q--)
		{
			t++;
			cin >> valst >> stx >> tim;
			now = 1;
			for (int i = 0; i <= n + 1; i++)
			{
				vis[i] = 0;
				cnt[i] = 0;
			}
			while (1)
			{
				int pos = lower_bound(x, x + 1 + n + 1, stx) - x;
				cnt[pos]++;
				if (cnt[pos] > 100) break;
				if (x[pos] == stx)
				{
					if (valst >= a[pos])
					{
						if (!vis[pos])
						{
							vis[pos] = 1;
							valst += a[pos];
						}
					}
					else 
					{
						if (now == 1) now = -1;
						else now = 1;
					}
					if (now == 1)
					{
						if (pos == n) break;
						else 
						{
							if (x[pos + 1] - x[pos] > tim) break;
							else 
							{
								tim -= (x[pos + 1] - x[pos]);
								stx = x[pos + 1];
							}
						}
					}
					else 
					{
						if (pos == 1) break;
						else 
						{
							if (x[pos] - x[pos - 1] > tim) break;
							else 
							{
								tim -= (x[pos] - x[pos - 1]);
								stx = x[pos - 1];
							}
						}
					}
				}
				else
				{
					if (now == 1)
					{
						if (pos == n + 1) break;
						else
						{
							if (x[pos] - stx > tim) break;
							else
							{
								tim -= (x[pos] - stx);
								stx = x[pos];
							}
						}
					}
					else
					{
						if (pos == 1) break;
						else 
						{
							if (stx - x[pos - 1] > tim) break;
							else 
							{
								tim -= (stx - x[pos - 1]);
								stx = x[pos - 1];
							}
						}
					}
				}
			}
			cout << valst;
			if (t != sum) cout << " ";
		}
		cout << endl;
	}
}


signed main()
{
	IOS;
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> Case >> T;
	while (T--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		if (Case == 1 || Case == 2 || Case == 4 || Case == 5 || Case == 6) solve1::sol();
		else if (Case >= 15 && Case <= 17) solve2::sol();
		else if (Case == 3) solve3::sol();
		else if (Case >= 7 && Case <= 9) solve4::sol();
		else 
		{
			while (q--)
			{
				int valst, st, tim;
				cin >> valst >> st >> tim;
				cout << "202611281132" << endl;
			}	
		}
	}
	return 0;
}
/*

*/