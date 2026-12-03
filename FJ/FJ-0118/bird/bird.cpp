#include <iostream>
using namespace std;

using ll = long long;

static constexpr int MAXN = 600010;
static constexpr int MOD = 1000000007;
int cse, t;
int n, p;
int a[MAXN];
int recall[7][120000];

int hash()
{
	int x = 0;
	for (int i = 1; i <= n; i++)
	{
		x *= (n + 1);
		x += a[i];
	}
	return x; 
}

void dfs()
{
	int h = hash();
	if (recall[n][h])
		return;
	for (int i = 1; i <= n; i++)
		recall[n][h] += a[i];
	for (int len = 1; len <= n; len++)
		for (int i = 1; i + len -1 <= n; i++)
		{
			int r = i + len - 1;
			for (int j = i; j <= r; j++)
			{
				for (int k = i; k <= r; k++)
				{
					a[k] = j;
					dfs();
				}
			}
		}
}

inline long long slowpow(int base, int x)
{
	long long res = 1;
	for (int i = 1; i <= x; i++)
	{
		res *= base;
		res %= MOD;
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> cse >> t;
	while (t--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		dfs();
		int mxn = slowpow(n + 1, n);
		for (int i = 1; i <= mxn; i++)
		{
			if (recall[n][i])
			{
				ans += slowpow(p, recall[n][i]);
				ans %= mod;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}

