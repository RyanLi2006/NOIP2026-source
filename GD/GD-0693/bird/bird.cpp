#include <iostream>
typedef long long ll;
using namespace std;

const int N = 5005, mod = 1e9 + 7;
ll c, t, n, p, ans, a[N], dp[N][N];

ll qpow(ll a, ll k)
{
	if (k == 0) return 1;
	if (k == 1) return a;
	ll s = qpow(a, k >> 1);
	if (k & 1) return ((s * s) % mod * a) % mod;
	return (s * s) % mod;
}

//void dfs(int layer, ll sum)
//{
//	if (layer == n + 1)
//	{
//		ans = (ans + qpow(p, sum)) % mod;
//		return;
//	}
//	for (int i = (a[i] == 0 ? 0 : 1); i <= n; i++)
//	{
//		
//		dfs(layer + 1, sum + i);
//	}
//}

ll calc2(ll a, ll b)
{
	if (a == 0 && b == 0) return (1 + p + qpow(p, 2) + qpow(p, 3) + qpow(p, 4)) % mod;
	else if (b == 0 || (a == 0 && b == 1)) return (p + 2 * qpow(p, 2) + qpow(p, 3) + qpow(p, 4)) % mod;
	else if (a == 0 && b == 2) return (2 * qpow(p, 2) + qpow(p, 3) + qpow(p, 4)) % mod;
	else if (a <= b) return (qpow(p, 2) + qpow(p, 3) + qpow(p, 4)) % mod;
	else return (qpow(p, 2) + 2 * qpow(p, 3) + qpow(p, 4)); 
}

int main()
{
	// freopen("bird.in", "r", stdin);
	// freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i++) 
		{
			cin >> a[i];
			dp[i][i] = (a[i] == i ? 1 : 2);
		}
		if (c == 1)
		{
			if (n == 1) cout << (a[1] == 1 ? p : (1 + p) % mod) << "\n";
			if (n == 2) cout << calc2(a[1], a[2]) << "\n";
			if (n == 3)
			{
				if (a[1] == a[2] && a[2] == a[3] && a[3] == 0) cout << (1 + 2 * qpow(p, 2) + 2 * qpow(p, 3) + 5 * qpow(p, 4) + 4 * qpow(p, 5) + 3 * qpow(p, 6) + 3 * qpow(p, 7) + 2 * qpow(p, 8) + qpow(p, 9)) << "\n";
				else if (0 < a[1] && a[1] <= a[2] && a[2] <= a[3]) cout << (qpow(p, 3) + 2 * qpow(p, 4) + 3 * qpow(p, 5) + 2 * qpow(p, 6) + 3 * qpow(p, 7) + 2 * qpow(p, 8) + qpow(p, 9)) << "\n";
				//else if 
			}
		}
//		for (int len = 2; len <= n; len++)
//		{
//			for (int i = 1; i <= n - len + 1; i++)
//			{
//				int j = i + len - 1;
//				if (a[j] == 0)
//				dp[i][j] = dp[i][j - 1] ..
//			}
//		}
//		ans = 0;
//		dfs(1, 0);
	}
	return 0;
}
