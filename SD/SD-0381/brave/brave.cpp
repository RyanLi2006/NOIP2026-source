#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 0x3f3f3f3f3f3f3f3f;
int read()
{
	int x;
	scanf("%lld", &x);
	return x;
}
void writeln(int x)
{
	printf("%lld\n", x);
}
void writesp(int x)
{
	printf("%lld ", x);
}
const int N = 6e5 + 10;
struct mon
{
	int atk, sm, x;
}a[N];
struct ques
{
	int b, y, r, id, ori, res;
}qu[N];
bool cmp3(mon lr, mon rr)
{
	return lr.x < rr.x;
}
bool cmp1(ques lr, ques rr)
{
	if (lr.y == rr.y)
	{
		return lr.b < rr.b;
	}
	return lr.y < rr.y;
}
bool cmp2(ques lr, ques rr)
{
	return lr.id < rr.id;
}
void solvec()
{
	int n = read(), q = read();
	for (int i = 1; i <= n; i++)
	{
		a[i].atk = read();
		a[i].sm = a[i - 1].sm + a[i].atk;
	}
	for (int i = 1; i <= n; i++)
	{
		a[i].x = read();
	}
	for (int i = 1; i <= q; i++)
	{
		qu[i].b = read(), qu[i].y = read(), qu[i].r = read();
		qu[i].id = i;
		qu[i].r -= a[1].x - qu[i].y;
	}
	sort(qu + 1, qu + 1 + q, cmp1);
	a[0].x = a[1].x;
	int len = 0;
	int j = 1;
	for (int i = 1; i <= n; i++)
	{
		len += a[i].x - a[i - 1].x;
		while (qu[j].r < len)
		{
			mon tmp = {0, 0, qu[j].r + a[1].x};
			int pq = upper_bound(a + 1, a + 1 + n, tmp, cmp3) - a - 2;
			qu[j].b += a[pq].sm;
			j++;
		}
		while (j <= q && a[i].atk > a[i - 1].sm + qu[j].b)
		{
			qu[j].b += a[i - 1].sm;
			j++;
		}
	}
	while (j <= q)
	{
		qu[j].b += a[n].sm;
		j++;
	}
	sort(qu + 1, qu + 1 + q, cmp2);
	for (int i = 1; i <= q; i++)
	{
		writesp(qu[i].b);
	}
}
int dfs(ques tmp, int op)
{
	if (tmp.r < 0)
	{
		return tmp.b;
	}
	if (!op)
	{
		if (tmp.b >= a[tmp.ori].atk)
		{
			tmp.b += a[tmp.ori].atk;
			tmp.r -= a[tmp.ori + 1].x - a[tmp.ori].x;
			tmp.ori++;
			return dfs(tmp, op);
		}
		else
		{
			tmp.r -= a[tmp.ori].x - a[tmp.ori - 1].x;
			tmp.ori--;
			return dfs(tmp, !op);
		}
	}
	else
	{
		if (tmp.b >= a[tmp.ori].atk)
		{
			tmp.b += a[tmp.ori].atk;
			tmp.r -= a[tmp.ori].x - a[tmp.ori - 1].x;
			tmp.ori--;
			return dfs(tmp, op);
		}
		else
		{
			tmp.r -= a[tmp.ori + 1].x - a[tmp.ori].x;
			tmp.ori++;
			return dfs(tmp, !op);
		}
	}
}
void solve()
{
	int n = read(), q = read();
	for (int i = 1; i <= n; i++)
	{
		a[i].atk = read();
		a[i].sm = a[i - 1].sm + a[i].atk;
	}
	for (int i = 1; i <= n; i++)
	{
		a[i].x = read();
	}
	a[n + 1].x = inf;
	a[0].x = inf;
	for (int i = 1; i <= q; i++)
	{
		qu[i].b = read(), qu[i].y = read(), qu[i].r = read();
		qu[i].id = i;
		mon tmp = {0, 0, qu[i].r};
		qu[i].ori = lower_bound(a + 1, a + 1 + n, tmp, cmp3) - a - 1;
		if (qu[i].r - (a[qu[i].ori].x - qu[i].y) < 0)
		{
			qu[i].res = qu[i].b;
		}
		else
		{
			qu[i].res = 0;
			qu[i].r -= a[qu[i].ori].x - qu[i].y;
		}
		qu[i].res = dfs(qu[i], 0);
		writesp(qu[i].res);
	}
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), t = read();
	if (c >= 15 && c <= 17)
	{
		while (t--)
		{
			solvec();
			printf("\n");
		}
		return 0;
	}
	else
	{
		while (t--)
		{
			solve();
			printf("\n");
		}
		return 0;
	}
//	for (int i = 1; i <= n; i++)
//	{
//		dp[i][0][0] = a[i + 1].atk;
//		ps[i][0][0] = i + 1;
//	}
//	for (int j = 1; j <= 25; i++)
//	{
//		for (int i = 1; i <= n; i++)
//		{
//			dp[i][j][0] = min(dp[i][j - 1][0], dp[ps[i][j - 1][0]][j - 1][0]);
//			ps[i][j][0] = ps[ps[i][j - 1][0]][j - 1][0];
//		}
//	}
	return 0;
}
