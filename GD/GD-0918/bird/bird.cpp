#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;
int c, t;
int a[5010];
int x[5010];

int main()
{
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);

	cin >> c >> t;
	while (t--)
	{
		memset (a, 0, sizeof a);
		memset (x, 0, sizeof x);
		int n, p;
		cin >> n >> p;
		int sum = 1;
		for (int i = 1; i <= n * n; i++)
		{
			sum = (sum * p) % mod;
			x[i] = sum;
		}
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		if (n == 1)
		{
			int ans = 1 + p;
			cout << ans << '\n';
			continue;
		}
		if (n == 2)
		{
			int ans = 1 + p + 2 * x[2] + x[4];
			cout << ans % mod << '\n';
			continue;
		}
		int ans = 1;//È«ÊÇ0 
		ans = (ans + p) % mod;
		for (int i = 2; i < n; i++)
		{
			for (int j = 1; j <= n; j++)
			{
				ans = 2 * (ans + x[i * j]) % mod;
			}
		}
		cout << (ans + x[n * n]) % mod << '\n';
	}

	return 0;
}

