#include <iostream>
#include <map>
using namespace std;
typedef long long ll;
const int MAXN = 5005;
const int mod = 1e9 + 7; 
int n;
ll p;
int a[MAXN], b[MAXN], c[MAXN];
map<ll, int> m;
ll qpow(ll a, ll b)
{
	ll res = 1;
	while (b)
	{
		if (b & 1)
		{
			res = res * a % mod;
		}
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
ll ans = 0;
void modify(int l, int r, int x)
{
	for (int i = l; i <= r; i++)
		b[i] = x;
}
void dfs(int k)
{
	if (k == n + 1)
	{
		ll S = 0, h = 0;
		for (int i = 1; i <= n; i++)
		{
//			cout << b[i] << ' ';
			S += b[i];
			h = h * 10 + b[i];
		}
//		cout << '\n';
		if (m[h] == 0)
		{
			ans += qpow(p, S);
			for (int i = 1; i <= n; i++)
			{
				cout << b[i] << ' ';
			}
			cout << '\n';
		}
		m[h] = 1;
		return;
	}
	dfs(k + 1);
	for (int l = 1; l <= k; l++)
	{
		for (int r = k; r <= n; r++)
		{
			int c[n + 1];
			for (int i = 0; i <= n; i++)
				c[i] = b[i];
			modify(l, r, k);
			dfs(k + 1);
			for (int i = 0; i <= n; i++)
				b[i] = c[i];
		}
	}
}
int main()
{
	ios::sync_with_stdio(0);
//	cin.tie(0), cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
			b[i] = a[i];
		}
		ans = 0;
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
