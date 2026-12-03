#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5e5 + 5;

int read()
{
	int x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}

ll readll()
{
	ll x = 0, f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9')
	{
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9')
	{
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}

int c, t;
int n, q;

struct node{
	ll a, x;
	bool die = false;
}m[N];

bool cmp(node x, node y)
{
	return x.x < y.x;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(), t = read();
	while (t--)
	{
		n = read(), q = read();
		for (int i = 1; i <= n; i++)
		{
			m[i].a = readll();
			m[i].die = false;
		}
		for (int i = 1; i <= n; i++)
		{
			m[i].x = readll();
		}
		sort(m + 1, m + n + 1, cmp);
		while (q--)
		{
			deque<node> p;
			deque<node> p1;
			for (int i = 1; i <= n; i++)
			{
				m[i].die = false;
				p.push_back(m[i]);
			}
			ll b = readll(), y = readll(), r = readll();
			if (y > m[n].x)
			{
				cout << b << (q == 0 ? "" : " ");
				continue;
			}
			bool ok = false;
			bool vis = true;
			while (r > 0)
			{
				node it = p.front();
				p.pop_front();
				if (it.x < y)
				{
					p1.push_back(it);
					continue;
				}
				if (it.x >= y && r - (it.x - y) < 0)
				{
					cout << b << (q == 0 ? "" : " ");
					vis = false;
					break;
				}
				if (it.x >= y && !it.die && r - (it.x - y) >= 0)
				{
					r -= (it.x - y);
					y = it.x;
					if (b >= it.a)
					{
						b += it.a;
						it.die = true;
					}else
					{
						ok = true;
						break;
					}
					if (y == m[n].x)
					{
						cout << b << (q == 0 ? "" : " ");
						vis = false;
						break;
					}
				}
//				cout << "y=" << y << '\n';
//				cout << "r=" << r - (it.x - y) << '\n';
//				cout << "b=" << b << '\n';
			}
			while (ok && r > 0 && !p1.empty())
			{
				node it = p1.back();
				p1.pop_back();
				if (r - (y - it.x) >= 0 && !it.die)
				{
					r -= (y - it.x);
					y = it.x;
					if (b >= it.a)
					{
						b += it.a;
						it.die = true;
					}else
					{
						break;
					}
					if (y == m[1].x)
					{
						cout << b << (q == 0 ? "" : " ");
						vis = false;
						break;
					}
//					cout << "y=" << y << '\n';
//					cout << "r=" << r - (it.x - y) << '\n';
//					cout << "b=" << b << '\n';
				}
			}
			if (vis) cout << b << (q == 0 ? "" : " ");
		}
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/
