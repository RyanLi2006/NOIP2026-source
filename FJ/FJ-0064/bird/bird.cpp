#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 1e9 + 7;
typedef long long LL;
int quick_power(int a, int b)
{
	int res = 1;
	while (b)
	{
		if (b & 1)res = 1LL * res * a % mod;
		a = 1LL * a * a % mod;
		b >>= 1;
	}
	return res;
}
class SPA
{
	public:
		int n, p, a[N];
		int f[20][20][400];
		int dfs(int u, int cur, int sum)
		{
			if (sum <= 0)return 0;
			if (u == 1)return (cur == sum); 
			if (~f[u][cur][sum])return f[u][cur][sum];
			int res = 0;
			for (int i = 1; i <= cur; i ++)res = (res + (LL)dfs(u - 1, i, sum - cur)) % mod;
			return f[u][cur][sum] = res;
		}
		void init()
		{
			scanf("%d%d", &n, &p);
			int res = 0;
			for (int i = 1; i <= n; i ++)scanf("%d", &a[i]);
			for (int s = n; s <= n * n; s ++)
			{
				for (int i = 1; i <= n; i ++)res = (res + (1LL * dfs(n, i, s) * quick_power(p, s) % mod)) % mod;
			}
			printf("%d\n", res);
		}
};
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	SPA work;
	memset(work.f, -1, sizeof work.f);
	while (T --)work.init();
	return 0;
}
