#include <bits/stdc++.h>

using namespace std;

template <typename T>
inline void read(T &Fw)
{
	static int Fop;
	static char Fc; 
	Fw = 0, Fop = 1;
	do {Fc = getchar();}while ((Fc < '0' || Fc > '9') && Fc != '-');
	if (Fc == '-') Fop = -1, Fc = getchar();
	do {Fw = (Fw << 1) + (Fw << 3) + (Fc ^ 48), Fc = getchar();}while (Fc >= '0' && Fc <= '9');
	Fw *= Fop;
}

struct Work1
{
	void dfs(int S, int x, int y)
	{
		int T;
		for (int nxt = 1; nxt <= n; ++ nxt)
		{
			if ((S >> (nxt - 1)) & 1) continue;
			T = (S | (1 << (nxt - 1)));
			for (int i = 1; i <= n; ++ i)
			{
				if (!((S >> (i - 1)) & 1)) continue;
				if (g[nxt][i])
				{
					if (f[T][x + 1][y]) continue;
					f[T][x + 1][y] = 1;
					dfs(T, x + 1, y);
				}
				else
				{
					if (f[T][x + 1][y + 1]) continue;
					f[T][x + 1][y + 1] = 1;
					dfs(T, x + 1, y + 1);
				}
			}
		}
	}
	void work()
	{
		read(n), read(Q);
		for (int i = 1, now = 1; i <= n; ++ i)
		{
			for (int j = 0; j <= n; ++ j)
			{
				for (int k = 0; k <= n; ++ k)
				{
					f[now][j][k] = 0;
				}
			}
			f[now][0][0] = 1;
			now <<= 1;
		}
		idx = 0;
		for (int i = 1; i <= n; ++ i)
		{
			for (int j = 1; j <= n; ++ j)
			{
				g[i][j] = 0;
			}
		}
		for (int i = 1; i <= n; ++ i)
		{
			read(p[i].a), read(p[i].b);
		}
		for (int i = 1, a, b; i < n; ++ i)
		{
			read(a), read(b);
			edge[i] = {a, b};
			g[a][b] = g[b][a] = 1;
		}
		for (int i = 1, now = 1; i <= n; ++ i) dfs(now, 0, 0), now <<= 1;
		
		long long ans = 1e18;
		int cntS = 0;
		while (Q -- )
		{
			int x, y, flag = 0;
			read(x), read(y);
			x = min(x, n), y = min(y, n);
			ans = 1e18;
			for (int S = 0, Full = (1 << n); S < Full; ++ S)
			{
				for (int i = 0; i <= x; ++ i)
				{
					for (int j = 0; j <= y; ++ j)
					{
						if (f[S][i][j])
						{
							flag = 1;
							break;
						}
					}
					if (flag) break;
				}
				if (!flag) continue;
				for (int i = 1, a, b; i < n; ++ i) 
				{
					a = edge[i].a, b = edge[i].b;
					if (!((S >> (a - 1)) & 1) || !((S >> (b - 1)) & 1)) continue;
					G[a][b] = G[b][a] = 1, ++ d[a], ++ d[b];
				}
				long long sum = 0;
				cntS = 0;
				for (int i = 1; i <= n; ++ i) st[i] = ((S >> (i - 1)) & 1), ++ cntS;
				if (cntS == n)
				{
					ans = 0;
					break;
				}
				for (int a = 1; a <= n; ++ a)
				{
					if (st[a] || d[a] > 1) continue;
					sum = min(p[a].a, p[a].b);
					if (cntS == n - 1)
					{
						ans = min(ans, sum);
						break;
					}
					for (int b = 1; b <= n; ++ b) if (G[a][b]) -- d[b];
					for (int b = 1; b <= n; ++ b)
					{
						if (a == b || st[b] || d[b] > 1) continue;
						sum += min(p[b].a, p[b].b);
						for (int c = 1; c <= n; ++ c)
						{
							
						}
					}
					for (int b = 1; b <= n; ++ b) if (G[a][b]) ++ d[b];
				}
			}
			printf("%lld\n", ans);
		}
	}
}work1;

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int type, T;
	read(type), read(T);
	while (T -- )
	{
		work1.work();
	}
	return 0;
}
