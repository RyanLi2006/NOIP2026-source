#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn = 5010, mod = 1e9 + 7;
ll qp(ll a, ll b, ll p = mod)
{
	ll ret = 1;
	while (b)
	{
		if (b & 1)
		{
			ret = ret * a % p;
		}
		a = a * a % p;
		b >>= 1;
	}
	return ret;
}
ll c, n, p, b[maxn], a[maxn], ans;
set<vector<ll>> st;
void dfs(ll id)
{
	if (id > n)
	{
		vector<ll> cur;
		for (ll i = 1; i <= n; i++)
		{
			if (a[i])
			{
				cur.push_back(a[i]);
			}
			else
			{
				cur.push_back(b[i]);
			}
		}
		st.insert(cur);
		return;
	}
	ll flg = 0;
	for (ll i = 1; i < id; i++)
	{
		if (flg == 0 && a[i] == id)
		{
			flg = 1;
		}
		if (flg == 1 && !a[i])
		{
			return;
		}
	}
	for (ll i = flg == 1; i <= n; i++)
	{
		bool flag = true;
		a[id] = i;
		if (i && i < id)
		{
			for (ll j = i; j < id; j++)
			{
				if (!a[j])
				{
					flag = false;
					break;
				}
			}
		}
		if (!flag)
		{
			continue;
		}
		for (ll j = 1; j < id; j++)
		{
			ll flgg = 0;
			for (ll k = j; k <= id; k++)
			{
				if (flgg == 0 && a[k] == id)
				{
					flgg = 1;
				}
				if (flgg == 1 && a[k] == j)
				{
					flag = false;
					break;
				}
			}
			if (!flag)
			{
				break;
			}
		}
		if (flag)
		{
			dfs(id + 1);
		}
	}
}
void solve()
{
	cin >> n >> p;
	ans = 0;
	st.clear();
	for (ll i = 1; i <= n; i++)
	{
		cin >> b[i];
	}
	dfs(1);
	for (const auto &vec : st)
	{
		ll cur = 0;
		for (ll x : vec)
		{
			cur = (cur + x) % (mod - 1);
		}
		ans = (ans + qp(p, cur)) % mod;
	}
	cout << ans << '\n';
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll t = 1;
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}