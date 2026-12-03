#include <cstdio>
using namespace std;

const int MOD = 1e9 + 7;
const int SIZE = 5010;
int c, t, n, q;
int a[SIZE] = {0};
long long ans = 0;

long long pw(long long x, long long p)
{
	long long res = 1;
	while(p > 0)
	{
		if(p & 1)
		{
			res = res * x % MOD;
		}
		x = x * x % MOD;
		p >>= 1;
	}
	return res % MOD;
}

void sing(int x)
{
	for(int i = 1; i <= x; i++)
	{
		for(int j = x; j <= n; j++)
		{
			long long sum = 0;
			for(int k = 1; k <= n; k++)
			{
				if(k < i || k > j)
				{
					sum += a[k];
					continue; 
				}
				sum += x;
			}
			ans = (ans + pw(q, sum)) % MOD;
		}
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
	while((t--) > 0)
	{
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
		{
			scanf("%d", &a[i]);
		}
		
		ans = 0;
		for(int i = 1; i <= n; i++)
		{
			sing(i);
		}
		
		printf("%lld\n", ans);
	}
	return 0;
}
