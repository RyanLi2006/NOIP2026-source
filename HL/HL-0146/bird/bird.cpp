#include <bits/stdc++.h>
#define int long long
#define mod 1000000007

using namespace std;

const int N = 2e6 + 10;

int c, t, n, p, ans, a[N], num[N], mp[N];

inline int qpow(int a, int b)
{
	int ans = 1;
	while(b)
	{
		if(b & 1) ans *= a, ans %= mod;
		b >>= 1, a *= a, a %= mod;
	}
	return ans;
}

inline void dfs(int now, int las)
{
	if(now == n + 1)
	{
		int res = 0;
		for(int i = 1; i <= n; ++ i) res += num[i];
		ans += qpow(p, res), ans %= mod;
		return ;
	}

	for(int i = las; i <= n; ++ i)
	{
		num[now] = i;
		dfs(now + 1, i);
	}
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	scanf("%lld%lld", &c, &t);
	while(t --)
	{
		scanf("%lld%lld", &n, &p);
		for(int i = 1; i <= n; ++ i) scanf("%lld", &a[i]);
		if(c == 3)
		{
			dfs(1, 1);
			printf("%lld\n", ans);
			continue;
		}
		if(n <= 3)
		{
			ans = 0;
			int fir = 0, sec = 0;
			for(int i = 1; i <= n; ++ i) fir += a[i], sec = sec * 10 + a[i];
			ans += qpow(p, fir), ++ mp[sec];
			int tot = 100000;
			while(tot --)
			{
				for(int i = 1; i <= n; ++ i)
				{
					for(int l = i; l >= 1; -- l)
					{
						a[l] = i;
						for(int r = i; r <= n; ++ r)
						{
							a[r] = i;
							int now = 0, now2 = 0;
							for(int k = 1; k <= n; ++ k) now = now * 10 + a[k], now2 += a[k];
							++ mp[now];
							if(mp[now] == 1)
							{
								ans += qpow(p, now2), ans %= mod;
							}
						}
					}
				}
			}
			printf("%lld\n", ans);
			continue;
		}
	}

	return 0;
}
