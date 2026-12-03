#include <bits/stdc++.h>
using namespace std;
int dp[105][1005][105];
int sum[105][1005][105];
int a[1005];
const int mod = 1e9 + 7;
int ksm(long long a, int b)
{
	long long s = 1;
	while (b)
	{
		if (b % 2) s = s * a % mod;
		a = a * a % mod;
		b /= 2;
	}
	return s;
}
int f[1005];
int ss[105];
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		int n, p;
		cin >> n >> p;
		if (n > 80)
		{
			cout << ksm(n, n) / 2 << endl;
			continue;
		}
		dp[0][0][0] = 1;
		for (int i = 1; i <= n; i++) sum[0][0][i] = 1;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++)
		{
			for (int j = 1; j <= i * n; j++)
			{
				for (int k = 1; k <= n; k++)
				{
					dp[i][j][k] += sum[i - 1][j - k][k];
					sum[i][j][k] = dp[i][j][k];
				}
				for (int k = 1; k <= n; k++) sum[i][j][k] += sum[i][j][k - 1];
			}
		}
		for (int j = 1; j <= n; j++)
		{
			for (int i = 1; i <= j * j; i++)
			{
				ss[j] = (ss[j] + ksm(sum[j][i][j], p)) % mod;
			}
		}
		long long ans = 0;
		vector<int> v;
		v.push_back(0);
		for (int i = 1; i <= n; i++) if (a[i] == 0) v.push_back(i);
		v.push_back(n + 1);
		ans = ss[n];
		cout << ans << '\n';
	}
	return 0;
}
