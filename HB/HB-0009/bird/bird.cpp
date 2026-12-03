#include <cstdio>
#include <cstring>
#define lg(x) (31 - __builtin_clz(x))
typedef long long intt;

const int N = 16, MX = N + 3, P = 1e9 + 7;

int a[MX];

namespace solve
{
inline void add(int& x, int y) { (x += y) >= P and (x -= P); }
inline void add(int& x, intt y) { x = (x + y) % P; }

namespace DP
{
int f[2][MX][1 << N], pw[MX * MX];

int DP(int n, int p)
{
	pw[0] = 1;
	for (int i = 1; i <= n * n; pw[i] = (intt)pw[i - 1] * p % P, i++);
	memset(f[0], 0, sizeof(f[0]));
	f[0][0][0] = 1;
	for (int i = 0, p; i < n; i++)
	{
		p = i & 1;
		for (int j = 0; j <= i + 1; memset(f[not p][j++], 0, sizeof(int) << i + 1));
		for (int j = 0; j <= i; j++)
		{
			static int g[1 << N];
			for (int s = 0; s < 1 << j; g[s] = f[p][j][s], s++);
			for (int k = 0; k < j; k++)
				for (int s = 0; s < 1 << j; s++)
					if (s & 1 << k) add(g[s ^ 1 << k], g[s]);
			for (int s = 0; s < 1 << j; g[s] = (intt)pw[__builtin_popcount(s)] * g[s] % P, s++);
			for (int s = 0; s < 1 << j; s++)
			{
				int c = s ? j - lg(s) : j + 1;
				bool vis = false;
				for (int z = i; i + 1 - c < z; z--)
					add(f[not p][j + 1][s], (intt)pw[z] * g[s]),
					vis = vis or z == a[i + 1];
				if (a[i + 1] < i + 1)
				{
					if (not vis and not s)
						add(f[not p][0][0], (intt)pw[a[i + 1]] * g[s]);
				}
				else if (a[i + 1] > i + 1)
				{
					if (not s)
						add(f[not p][0][0], (intt)pw[a[i + 1]] * g[s]);
				}
				add(f[not p][j + 1][s | 1 << j], (intt)pw[i + 1] * g[s]);
			}
		}
	}
	int ret = 0;
	for (int j = 0; j <= n; j++)
		for (int s = 0; s < 1 << j; s++)
			add(ret, f[n & 1][j][s]);
	return ret;
}
}

int solve(int n, int p)
{
	return DP::DP(n, p);
}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int t, n, p;
	scanf("%*d%d", &t);
	while (t--)
	{
		scanf("%d%d", &n, &p);
		for (int i = 1; i <= n; scanf("%d", a + i++));
		printf("%d\n", solve::solve(n, p));
	}
}