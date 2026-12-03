#include <bits/stdc++.h>
using namespace std;
#define int long long
const int Mod = 1e9+7, N = 5005;
int n, p, a[N], ans;
map<string, bool> mp;

int qpow(int x, int y)
{
	int res = 1;
	while (y > 0)
	{
		if (y & 1) res = res * x % Mod;
		x = x * x % Mod;
		y >>= 1;
	}
	return res;
}

bool check()
{
	string s = "";
	for (int i = 1; i <= n; i++)
	{
		char c = a[i] + '0';
		s += c;
	}
	if (mp.count(s)) return true;
	mp[s] = true;
	int sum = 0;
	for (int i = 1; i <= n; i++) sum += a[i];
	ans = (ans + qpow(p, sum)) % Mod;
	return false;
}

void dfs()
{
	if (check()) return;
	for (int k = 1; k <= n; k++)
	{
		for (int l = 1; l <= k; l++)
		{
			for (int r = n; r >= k; r--)
			{
				int b[10];
				for (int i = l; i <= r; i++)
				{
					b[i] = a[i];
					a[i] = k;
				}
				dfs();
				for (int i = l; i <= r; i++) a[i] = b[i];
			}
		}
	}
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		cin >> n >> p;
		ans = 0;
		for (int i = 1; i <= n; i++) cin >> a[i];
		dfs();
		cout << ans << "\n";
	}
	return 0;
}
