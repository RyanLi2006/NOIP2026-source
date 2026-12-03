#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
const int N = 5e3+5, mod = 1e9+7;
int n, p;
int a[N], b[N];
int low[N], high[N]; // low[k] = minimum value of b[k]
int Low[N][N], High[N][N];
bitset<N> ISOOK[N], isook;
ll ans;

ll qpow(ll x, ll y)
{
	ll res = 1;
	while (y)
	{
		if (y&1) res = res*x%mod;
		y >>= 1;
		x = x*x%mod;
	}
	return res;
}

/*
1. b_i=0		 => a_i = 0;
2. a_j=0, b_i=j => b_j != 0;
3. i<j, b_i=j	=> for all k, i<k<j, i<b_k<j;
*/

void solve(int, int);

void dfs(int i)
{
	if (i > n)
	{
		ll s = 0;
		for (int j = 1; j <= n; j++)
		{
			s = (s+b[j]) % mod;
//			printf("%d ", b[j]);
		}
//		printf("\n");
		ans = (ans + qpow(p, s)) % mod;
		return;
	}
	if (a[i] == 0 && isook[i])
	{
		solve(i, 0);
	}
//	printf("low: %d, high: %d\n", low[i], high[i]);
	for (int j = low[i]; j <= high[i]; j++)
	{
		if (j==0) continue;
		solve(i, j);
	}
}
// 210 213 220 221
inline void solve(int i, int j)
{
//	printf("i: %d, j: %d\n", i, j);
	b[i] = j;
	if (i < j)
	{
		for (int k = i+1; k <= n; k++)
		{
//			printf("k: %d\n", k);
			Low[i][k] = low[k];
			low[k] = i+1;
		}
		for (int k = i; k <= j; k++)
		{
			ISOOK[i][k] = isook[k];
			isook[k] = 0; 
		}
	}
	else if (i > j)
	{
		for (int k = 1; k <= i-1; k++)
		{
//			printf("k: %d\n", k);
			High[i][k] = high[k];
			high[k] = i-1;
		}
		for (int k = j; k <= i; k++)
		{
			ISOOK[i][k] = isook[k];
			isook[k] = 0; 
		}
	}
	dfs(i+1);
	if (i < j)
	{
		for (int k = i+1; k <= n; k++)
		{
			low[k] = Low[i][k];
		}
		for (int k = i; k <= j; k++)
		{
			isook[k] = ISOOK[i][k];
		}
	}
	else if (i > j)
	{
		for (int k = 1; k <= i-1; k++)
		{
			high[k] = High[i][k];
		}
		for (int k = j; k <= i; k++)
		{
			isook[k] = ISOOK[i][k];
		}
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	scanf("%d%d", &c, &T);
	while (T--)
	{
		ans = 0;
		scanf("%d%d", &n, &p);
		for (int i = 0; i <= n; i++)
		{
			for (int j = 0; j <= n; j++)
			{
				Low[i][j] = 0;
				High[i][j] = n;
				ISOOK[i][j] = 1;
			}
			low[i] = 0;
			high[i] = n;
			isook[i] = 1;
		}
		for (int i = 1; i <= n; i++)
		{
			scanf("%d", &a[i]);
			b[i] = 0;
		}
		dfs(1);
		printf("%lld\n", ans);
	}
	return 0;
}
/*
rp++
n <= 5e3, n^2? guess dp
*/
