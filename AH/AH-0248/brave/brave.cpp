#include<bits/stdc++.h>
using namespace std;

const int N = 500005;

int c, t, n, q, tot;
long long b, y, r, sum[N];
bool vis[N];

struct node{
	long long x, b;
}a[N];

void in(long long &x)
{
	long long s = 0, f = 1;
	char c = getchar();
	while (c < '0' || c > '9')
	{
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9')
	{
		s = s * 10 + (c - '0');
		c = getchar();
	}
	x = f * s;
}

bool check(int nxt, int d)
{
	if ((d && y >= a[n].x) || (!d && y <= a[1].x)) return 1;
	if (tot == n) return 1;
	if (!vis[nxt] && !vis[nxt - 1] && b < a[nxt].b && b < a[nxt - 1].b) return 1;
	if (d && r < a[nxt].x - y) return 1;
	if (!d && r < y - a[nxt - 1].x) return 1;
	return 0;
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t --)
	{
		// memset(vis, 0, sizeof(vis));
		a[0].b = 100000000000000000;
		scanf("%d%d", &n, &q);
		for (int i = 1; i <= n; i ++)
		{
			in(a[i].b);//scanf("%lld", &a[i].b); 
			sum[i] = sum[i - 1] + a[i].b;
		}
		for (int i = 1; i <= n; i ++)
		{
			in(a[i].x);//scanf("%lld", &a[i].x);//
		}
		while (q --)
		{
			memset(vis, 0, sizeof(vis));
			tot = 0;
			in(b); in(y); in(r);
			//scanf("%lld%lld%lld", &b, &y, &r);
			// cout << b << ' ' << y << ' ' << r << '\n';
			int nxt = 1;
			// if (f &&c >=)
			if (y > a[1].x)
			{
				for (int i = 1; i <= n; i ++)
				{
					if (y > a[i].x && y < a[i + 1].x) 
					{
						nxt = i + 1;
						break;
					}
				}
			}
			// f = 0;
			if (check(nxt, 1)) 
			{
				printf("%lld ", b);
				continue;
			}
			int d = 1;
			while (!check(nxt, d))
			{
				// cout << "check:" << y << ' ' << nxt << ' ' << b << ' ' << r << '\n';
				// if (s) break;
				// s ++;
				if (d) 
				{
					r -= (a[nxt].x - y); y = a[nxt].x;
					if (vis[nxt]) continue;
					if (a[nxt].b <= b) 
					{
						b += a[nxt].b; vis[nxt] = 1;
						nxt ++; tot ++; 
					}
					else 
					{
						d = 0;
					}
				}
				else 
				{
					r -= (y - a[nxt - 1].x); y = a[nxt - 1].x;
					if (vis[nxt - 1]) continue;
					if (a[nxt - 1].b <= b) 
					{
						b += a[nxt - 1].b; vis[nxt - 1] = 1;
						nxt --; tot ++; 
					}
					else 
					{
						d = 1;
					}
				}
			}
			printf("%lld ", b);
		}
		puts("");
	}
	return 0;
}
/*
3 6
2 2 2
999999976 999999983 999999990
24 -1000000000 1999999990
24 -1000000000 1999999991
24 -1000000000 2147483647
24 -1000000000 2147483648
24 -1000000000 2147483649
24 -1000000000 1000000000000000
*/