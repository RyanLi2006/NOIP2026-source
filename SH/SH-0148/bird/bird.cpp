#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 5, M = 5e6 + 5, mod = 1e9 + 7;
ll C, T, n, p, a[N], cnt[M], pw[M], dp[N];
vector<ll> v;
void dfs(ll now)
{
	if(now == n + 1)
	{
		ll sum = 0;
		bool flag = 1;
//		for(int i = 1; i <= n; i++)
//		{
//			printf("%lld ", v[i]);
//		}
//		printf("\n");
		for(int i = 1; i <= n; i++)
		{
			if(v[i] == 0 && a[i] != 0)
			{
				flag = 0;
				break;
			}
			sum += v[i];
			ll maxn = 0, minn = n + 1;
			for(ll j = 1; j <= n; j++)
			{
				if(v[j] == i && a[j] != i)
				{
					minn = min(minn, j);
					maxn = max(maxn, j);
				}
			}
//			printf("?%lld %lld\n", minn, maxn);
			if(maxn == 0 && minn == n + 1)
			{
				continue;
			}
			for(int j = minn; j <= maxn; j++)
			{
				if((v[j] < minn || v[j] > maxn) && v[j] != i)
				{
					flag = 0;
					break;
				}
			}
			if(minn > i)
			{
				for(int j = i; j < minn; j++)
				{
					if(v[j] >= minn || v[j] == 0)
					{
						flag = 0;
						break;
					}
				}
			}
			if(maxn < i)
			{
				for(int j = i; j > maxn; j--)
				{
					if(v[j] <= maxn || v[j] == 0)
					{
						flag = 0;
						break;
					}
				}
			}
			if(!flag)
			{
				break; 
			}
		}
		if(flag)
		{
//			printf("!");
			cnt[sum]++;
		}
		return;
	}
	for(int nxt = 0; nxt <= n; nxt++)
	{
		v.push_back(nxt);
		dfs(now + 1);
		v.pop_back();
	}
}
void solveD()
{
	dp[0] = 1;
	for(int i = 1; i <= n; i++)
	{
		if(i == a[i])
		{
			dp[i] = dp[i - 1];
		}
		else
		{
			dp[i] = dp[i - 1] * 2 % mod;
		}
		for(int j = i - 1; j >= 1; j--)
		{
			if(a[j + 1] >= j + 1 && a[j + 1] <= i)
			{
				dp[i] = (dp[i] + dp[j - 1] * (i - j) % mod) % mod;
			}
			else
			{
				dp[i] = (dp[i] + dp[j - 1] * (i - j + 1) % mod) % mod;
			}
		}
//		printf("%lld ", dp[i]);
	}
	printf("%lld\n", dp[n]);
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	scanf("%lld%lld", &C, &T);
	while(T--)
	{
		scanf("%lld%lld", &n, &p);
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld", &a[i]);
		}
		if(p == 1)
		{
			solveD();
			continue;
		}
		ll ans = 0;
		pw[0] = 1, cnt[0] = 0;
		for(int i = 1; i <= n * n; i++)
		{
			cnt[i] = 0;
			pw[i] = pw[i - 1] * p % mod;
		}
		if(n <= 6)
		{
			v.clear();
			v.push_back(0);
			dfs(1);
			for(int i = 0; i <= n * n; i++)
			{
				ans = (ans + cnt[i] * pw[i] % mod) % mod;
//				printf("%lld ", cnt[i]);
			}
			printf("%lld\n", ans);
			continue;
		}
	}
	return 0;
}
