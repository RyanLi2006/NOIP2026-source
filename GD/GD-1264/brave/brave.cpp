#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, q;
int a[500005], x[500005];
int qz[500005], hz[500005], qzx[500005], hzx[500005], nd[500005];
inline int upp(int k)
{
	int l = 1, r = n, mid, ans = 10000000;
	while(l <= r)
	{
		mid = ((l + r) >> 1);
		if(x[mid] >= k)
		{
			ans = min(ans, mid);
			r = mid - 1;
		}
		else
		{
			l = mid + 1;
		}
	}
	return ans;
}
inline int upp1(int b)
{
	int l = 1, r = n, mid, ans = -1;
	while(l <= r)
	{
		mid = ((l + r) >> 1);
		if(nd[mid] <= b)
		{
			ans = max(ans, mid);
			l = mid + 1;
		}
		else
		{
			r = mid - 1;
		}
	}
	return ans;
}
inline int upp2(int st, int y, int sc)
{
	int l = st, r = n, mid, ans = -1;
	while(l <= r)
	{
		mid = ((l + r) >> 1);
		if(sc >= x[mid] - y)
		{
			ans = max(ans, mid);
			l = mid + 1;
		}
		else
		{
			r = mid - 1;
		}
	}
	return ans;
}
inline int upp3(int st, int y, int sc)
{
	int l = 1, r = st, mid, ans = 10000005;
	while(l <= r)
	{
		mid = ((l + r) >> 1);
		if(sc >= y - x[mid])
		{
			ans = min(ans, mid);
			r = mid - 1;
		}
		else
		{
			l = mid + 1;
		}
	}
	return ans;
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
			qz[i] = qz[i - 1] + a[i];
			qzx[i] = max(qzx[i - 1], a[i]);
			nd[i] = a[i] - qz[i - 1];
		}
		hzx[n + 1] = 0;
		for(int i = n; i >= 1; i--)
		{
			hzx[i] = max(hzx[i + 1], a[i]);
		}
		for(int i = 1; i <= n; i++)
		{
			nd[i] = max(nd[i], nd[i - 1]);
		}
		for(int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		while(q--)
		{
			int b, y, sc;
			cin >> b >> y >> sc;
			int l = upp(y) - 1;
			int r = l + 1;
			if(r == 1)
			{
				cout << b + qz[max(0ll, min(upp1(b), upp2(1, y, sc)))];
				if(q > 0)
				{
					cout << ' ';
				}
				continue;
			}
			if(r == 10000000)
			{
				cout << b;
				if(q > 0)
				{
					cout << ' ';
				}
				continue;
			}
			int op = 0;
			while(sc > 0 && (l >= 1 || r <= n))
			{
				if(op == 0 && r > n)
				{
					break;
				}
				if(op == 1 && l < 1)
				{
					break;
				}
				if(op == 0 && b >= hzx[r])
				{
					int to = upp2(r, y, sc);
					if(to != -1)
					{
						b += qz[to] - qz[r - 1];
					}
					break;
				}
				if(op == 1 && b >= qzx[l])
				{
					if(upp3(l, y, sc) != 10000005)
					{
						b += qz[l] - qz[upp3(l, y, sc) - 1];
					}
					break;
				}
				if(op == 0)
				{
					if(a[r] <= b && x[r] - y <= sc)
					{
						b += a[r];
						sc -= (x[r] - y);
						y = x[r];
						r++;
					}
					else if(l >= 1 && a[l] <= b && (x[r] - y) + (x[r] - x[l]) <= sc)
					{
						b += a[l];
						sc -= ((x[r] - y) + (x[r] - x[l]));
						y = x[l];
						op = 1;
						l--;
					}
					else
					{
						break;
					}
				}
				else
				{
					if(a[l] <= b && y - x[l] <= sc)
					{
						b += a[l];
						sc -= (y - x[l]);
						y = x[l];
						l--;
					}
					else if(r <= n && a[r] <= b && (y - x[l]) + (x[r] - x[l]) <= sc)
					{
						b += a[r];
						sc -= ((y - x[l]) + (x[r] - x[l]));
						y = x[r];
						op = 0;
						r++;
					}
					else
					{
						break;
					}
				}
			}
			cout << b;
			if(q > 0)
			{
				cout << ' ';
			}
		}
		cout << '\n';
	}
	return 0;
}
