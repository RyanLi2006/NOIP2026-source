#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e5 + 10, mod = 1e9 + 7, M = 18;
int n, p;
int a[N];
//int c[1005][1005];
//int b[M][M][M*M]; // b[l][r][k] l~rºÍÎªk 
//
//int solve(int l, int r)
//{
//	for (int i = l; i <= r; ++i)
//	{
//		
//	}
//	bool flag = 1;
//	int s = 0;
//	for (int i = l; i <= r; ++i)
//		flag &= (a[i] != i), s += a[i];
//	if (flag)
//		++b[l][r][s];
//	for (int i = 1; i <= n; ++i) // a[i]=i
//	{
//		
//	}
//}

int b[10000];
int ans = 0;
int qpow(int x, int y)
{
	int sum = 1;
	while (y)
	{
		if (y & 1)
			sum = sum * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return sum;
}
void dfs(int x, int s, bool flag)
{
	if (x > n)
	{
		if (!flag)
		{
			for (int i = 1; i <= n; ++i)
				if (b[i] != a[i])
					return ;
		}
		int sum = 0;
		for (int i = 1; i <= n; ++i)
		{
			for (int j = 1; j < i; ++j)
			{
				if (b[j] - 2 >= b[i] && b[i] != a[i])
					return ;
			}
		}
		for (int i = 1; i <= n; ++i)
			sum += b[i], cerr << b[i] << ' ';
		cerr << '\n';
		ans = (ans + qpow(p, sum)) % mod;
		return ;
	}
	for (int i = s; i <= n; ++i)
	{
		b[x] = i;
		if (x == i)
			dfs(x + 1, s, 1);
		else
			dfs(x + 1, s, flag);
	}
	if (a[x] == 0)
	{
		bool fl = 1;
		for (int i = 1; i < x; ++i)
		{
			if (b[i] >= x && b[i] != a[i])
				fl = 0;
		}
		if (fl)
		{
			b[x] = 0;
			dfs(x + 1, x + 1, flag);
		}
	}
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int C, T;
	cin >> C >> T;
//	c[0][0] = 1;
//	for (int i = 1; i <= 1000; ++i)
//	{
//		c[i][0] = c[i][i] = 1;
//		for (int j = 1; j < i; ++j)
//			c[i][j] = (c[i-1][j] + c[i-1][j-1]) % mod;
//	}
	while (T--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; ++i)
			cin >> a[i];
		dfs(1, 1, 0);
		cout << ans << '\n';
		ans = 0;
	}
	return 0;
}
