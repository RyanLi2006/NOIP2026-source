#include <bits/stdc++.h>
using namespace std;
const long long mod = 1000000007;
long long c, t, n, p, ans, a[17], kk, cnt;
bool f[17], g[1000010];
long long ksm(long long x, long long y)
{
	if (y == 0)
		return  1;
	if (y == 1)
		return x;
	long long k = ksm(x * x % mod, y >> 1);
	if (y & 1)
		return k % mod * x % mod;
	return k % mod;
}
void dfs(long long x)
{
	cnt = 0;
	kk = 0;
	for (long long i = 1; i <= n; i++)
		cnt += a[i], kk = (kk << 3) + (kk << 1) + a[i];
	if (!g[kk])
		(ans += ksm(p, cnt)) %= mod, g[kk] = true;
	if (x > n)
		return;
	long long b[17];
	for (long long i = 1; i <= n; i++)
	{
		if (!f[i])
		{
			f[i] = true;
			for (long long l = 1; l <= i; l++)
			{
				for (long long r = i; r <= n; r++)
				{
					memcpy(b, a, sizeof b);
					for (long long j = l; j <= r; j++)
						a[j] = i;
					dfs(x + 1);
					memcpy(a, b, sizeof b);
				}
			}
			f[i] = false;
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t--)
	{
		memset(f, 0, sizeof f);
		memset(g, 0, sizeof g);
		scanf("%lld%lld", &n, &p);
		ans = 0;
		for (long long i = 1; i <= n; i++)
			scanf("%lld", &a[i]);
		dfs(1);
		cout << ans << "\n";
	}
	return 0;
}
