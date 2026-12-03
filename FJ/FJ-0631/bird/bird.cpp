#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll mod = 1e9 + 7;
ll c, t, n, p, ans;
vector<ll> a;
bool vis[100000005];

inline ll qpow(ll x, ll y)
{
	ll s = x % mod, m = 1;
	while(y)
	{
		if(y & 1)
		{
			m = (m * s) % mod;
		}
		y >>= 1;
		s = (s * s) % mod;
	}
	return m;
}

inline bool rem()
{
	ll s = 0, k = 0;
	for(ll x : a)
	{
		k += x;
		s = s * (n + 1) + x;
	}
	if(vis[s]) return true;
	vis[s] = 1;
	ans = (ans + qpow(p, k)) % mod;
	return false;
}

void sing()
{
	if(rem()) return ;
	vector<ll> b;
	b.clear();
	for(ll x : a)
	{
		b.push_back(x);
	}
	for(ll l = 0; l < n; l++)
	{
		for(ll m = l; m < n; m++)
		{
			for(ll i = l; i < m; i++)
			{
				a[i] = m + 1;
			}
			for(ll r = m; r < n; r++)
			{
				a[r] = m + 1;
				sing();
			}
		}
		for(ll i = 0; i < n; i++)
		{
			a[i] = b[i];
		}
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		memset(vis, 0, sizeof(vis));
		cin >> n >> p;
		for(ll i = 1; i <= n; i++)
		{
			ll x;
			cin >> x;
			a.push_back(x);
		}
		sing();
		a.clear();
		cout << ans << '\n';
		ans = 0;
	}
	return 0;
}
