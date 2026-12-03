#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e3 + 10, base = 29, mod = 1e9 + 7;

int n, p, ans, a[N];

unordered_map <int, int> mp;

int qpow(int x, int y)
{
	int sum = 1;
	while (y)
	{
		if (y & 1) sum = sum * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return sum;
}

void dfs(int x) //ÄÄÖÖÑÕÉ«
{
	if (x == n + 1)
	{
		int hsh = 0;
		for (int i = 1; i <= n; i++) hsh = hsh * base + a[i];
		if (mp[hsh]) return ;
		mp[hsh]= 1;
		int S = 0;
		for (int i = 1; i <= n; i++) S += a[i];
		ans = (ans + qpow(p, S)) % mod;
		return ;
	}
	dfs(x + 1); //²»È¾
	for (int l = 1; l <= x; l++)
	{
		for (int j = x; j <= n; j++)
		{
			queue <int> q;
			for (int k = l; k <= j; k++)
			{
				q.push(a[k]);
				a[k] = x;
			}
			dfs(x + 1);
			for (int k = l; k <= j; k++)
			{
				int u = q.front();
				q.pop();
				a[k] = u;
			}
		}
	}
}

void solve()
{
	ans = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	dfs(1);
	cout << ans << '\n';
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
