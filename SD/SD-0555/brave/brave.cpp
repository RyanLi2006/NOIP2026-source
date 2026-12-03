#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;
const int N = 5e5 + 5, inf = 0x3f3f3f3f;
int n, q, c, t;
long long a[N], x[N], b[N], ans[N];
struct Query
{
	int id;
	long long b, y, r;
} qs[N];
void solveA()
{
	int nowx, nowi, dir;
	for (int i = 1; i <= q; i++)
	{
		nowx = qs[i].y;
		if (nowx > x[n])
		{
			ans[i] = qs[i].b;
			continue;
		}
		nowi = upper_bound(x + 1, x + n + 1, nowx) - x - 1;
		if (a[nowi] > qs[i].b && a[nowi + 1] > qs[i].b)
		{
			ans[i] = qs[i].b;
			continue;
		}
		dir = 1;
		for (int i = 1; i <= n; i++) b[i] = a[i];
		while (qs[i].r > 0)
		{
			int d = abs(nowx - x[nowi + dir]); 
//			cout << nowx << " : " << nowi << " " << d << " " << dir << "\n";
			if (qs[i].r >= d)
			{
				qs[i].r -= d;
				nowx = x[nowi + dir];
				nowi += dir;
				if (qs[i].b >= b[nowi])
				{
					qs[i].b += b[nowi];
					b[nowi] = 0;
				}
				else
				{
					dir = -dir;
				}
			}
			else
			{
				qs[i].r = 0;
				break;
			}
		}
		ans[i] = qs[i].b;
	}
}
void solveB()
{
	solveA();
}
void solveC()
{
	b[0] = 0;
	for (int i = 1; i <= n; i++)
	{
		b[i] = max(b[i - 1], a[i] - a[i - 1]);
		a[i] += a[i - 1];
//		cout << b[i] << " \n"[i == n];
	}
	for (int i = 1; i <= q; i++)
	{
		int k = upper_bound(b + 1, b + n + 1, qs[i].b) - b - 1;
		if (x[k] - qs[i].y + 1 > qs[i].r)
		{
			int w = upper_bound(x + 1, x + n + 1, qs[i].y + qs[i].r) - x - 1;
			ans[i] = a[w] + qs[i].b;
		}
		else
		{
			ans[i] = a[k] + qs[i].b;
//			cout << k << " " << a[k] << " " << qs[i].b << "\n";
		}
	}
}
void solveD()
{
	solveA();
}
void solve()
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
	for (int i = 1; i <= q; i++) 
	{
		cin >> qs[i].b >> qs[i].y >> qs[i].r;
		qs[i].id = i;
	}
	x[0] = -inf, x[n + 1] = inf;
	if (c <= 6 && c != 3) solveA();
	else if (c == 3) solveB();
	else if (c >= 15 && c <= 17) solveC();
	else if (c == 18 || c == 19) solveD();
	else solveA();
	for (int i = 1; i <= q; i++)
	{
		cout << ans[i] << " \n"[i == q];
	}
}
int main()
{
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}
/*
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


0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


*/
