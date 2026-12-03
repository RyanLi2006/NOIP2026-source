#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define pii pair<ll, ll>
#define mkp(x, y) make_pair(x, y)
#define D(x) cout << #x << ": " << x << ' '
#define DE(x) cout << #x << ": " << x << '\n'
#define pl p << 1
#define pr p << 1 | 1
using namespace std;
constexpr ll MOD = 1e9 + 7, inf = 1ll << 60;
constexpr double eps = 1e-10;
ll Case, tt;
ll n, m, k, qq;
ll p;

ll qp(ll x, ll y)
{
	ll sum = 1;
	while (y)
	{
		if (y & 1)
			sum = sum * x % MOD;
		x = x * x % MOD;
		y >>= 1;
	}
	return sum;
}

void baoli(vector<ll> &a)
{
	ll ans = 0;
	vector<bool> vis(n + 10, 0);
	map<vector<ll>, bool> mp;
	vector<ll> b;
	
	auto dfs = [&](auto &&self, ll pos) -> void
	{
		if (pos > n)
		{
			vector<vector<ll>> c;
			c.push_back(a);
			for (auto &x : b)
			{
				vector<vector<ll>> nxt;
				for (int l = 1; l <= x; l++)
					for (int r = max(1ll * l, x); r <= n; r++)
					{
						for (auto &y : c)	
						{
							vector<ll> d = y;
							for (int i = l; i <= r; i++)
								d[i] = x;
							nxt.push_back(d);
						}
					}
				c.swap(nxt);
			}
			for (auto &x : c)
				mp[x];
			return ;
		}
		self(self, pos + 1);
		for (int i = 1; i <= n; i++)
			if (!vis[i])
			{
				vis[i] = 1;
				b.push_back(i);
				self(self, pos + 1);
				b.pop_back();
				vis[i] = 0;
			}
	};
	
	dfs(dfs, 1);
//	vector<ll> cnt(n * n + 10, 0);
	for (auto &x : mp)
	{
		auto y = x.first;
		ll sum = 0;
		for (int i = 1; i <= n; i++)
			sum += y[i];//, cout << y[i] << ' ';
//		cout << '\n';
//		cnt[sum]++;
		(ans += qp(p, sum)) %= MOD;
	}
//	for (int i = 0; i <= n * n; i++)
//		cout << i << ' ' << cnt[i] << '\n';
	cout << ans << '\n';
}

void solve()
{
	cin >> n >> p;
	vector<ll> a(n + 10, 0);
	bool fagl = 1;
	for (int i = 1; i <= n; i++)
		cin >> a[i], fagl = (a[i] == 0 ? fagl : 0);
	if (n <= 6)
		return baoli(a), void();
	if (fagl)
	{
		
		return ;
	}
}

int main()
{
	ios ::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	for (cin >> Case >> tt; tt--; )
		solve();
	return 0;
}