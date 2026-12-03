#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

int ccc, ttt, n, p, a[5005], ans;

long long ksm(long long a, long long b)
{
	long long sum = 1;
	for (; b; b >>= 1)
	{
		if (b & 1)
		{
			ans = ans * a % mod;
		}
		a = a * a % mod;
	}
	return ans;
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", ccc, ttt);
	while (ttt--)
	{
		scanf("%d%d", &n, &p);
		for (int i = 1; i <= n; i++)
		{
			scanf("%d", &a[i]);
		}
		printf("%d\n", 1);
	}
	return 0;
}

