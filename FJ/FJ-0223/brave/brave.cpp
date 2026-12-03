#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
using namespace std;

const int SIZE = 5e5 + 10;
int c, t, n, q;
long long b, y, r;
long long x[SIZE] = {0};
long long a[SIZE] = {0};
long long lt, rt;
bool d[SIZE] = {0};
bool turn;

void walk1(long long st, long long fi)
{
	int start = lower_bound(x + 1, x + n + 1, st) - x;
	int final = lower_bound(x + 1, x + n + 1, fi) - x;
	for(int i = start; i <= final; i++)
	{
		if(r <= 0)
		{
			return;
		}
		if(y + r < x[i])
		{
			r = 0;
			return;
		}
		r -= abs(y - x[i]);
		y = x[i];
		if(d[i])
		{
			continue;
		}
		if(b < a[i])
		{
			rt = a[i];
			turn = turn ^ 1;
			return;
		}
		b += a[i];
	}
}

void walk2(long long st, long long fi)
{
	int start = lower_bound(x + 1, x + n + 1, st) - x - 1;
	int final = lower_bound(x + 1, x + n + 1, fi) - x - 1;
	for(int i = start; i >= final; i--)
	{
		if(r <= 0)
		{
			return;
		}
		if(x[i] < y - r)
		{
			r = 0;
			return;
		}
		r -= abs(y - x[i]);
		y = x[i];
		if(d[i])
		{
			continue;
		}
		if(b < a[i])
		{
			lt = a[i];
			turn = turn ^ 1;
			return;
		}
		b += a[i];
	}
}

void solve()
{
	turn = false;
	lt = 0, rt = 0;
	while(true)
	{
		if(!turn && y > x[n])
		{
			return;
		}
		if(turn && y < x[1])
		{
			return;
		}
		if(b < lt && b < rt)
		{
			return;
		}
		if(r <= 0)
		{
			return;
		}
		if(!turn)
		{
			walk1(y, y + r);
			continue;
		}
		walk2(y, y - r);
	}
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
	while((t--) > 0)
	{
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld", &a[i]);
		}
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld", &x[i]);
		}
		x[0] = -1e9 - 10;
		x[n + 1] = +1e9 + 10;
		for(int i = 1; i <= q; i++)
		{
			memset(d, 0, sizeof(d));
			scanf("%lld%lld%lld", &b, &y, &r);
			solve();
			printf("%lld ", b);
		}
		printf("\n");
	}
	return 0;
}
