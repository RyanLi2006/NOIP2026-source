#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pll = pair<ll, ll>;
constexpr ll INF = (ll)1e18;
mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
#define pb push_back

constexpr ll mod = 1e9 + 7;

map<string, bool> vis;

ll qpow(ll a, ll b, ll p)
{
	ll res = 1;
	a = (a % p + p) % p;
	while (b)
	{
		if (b & 1)
		{
			res = res * a % p;
		}
		a = a * a % p;
		b >>= 1;
	}
	return res;
}

ll a[100];
ll b[100];
ll c[100];

void solve()
{
	ll n, p;
	cin >> n >> p;
	for (ll i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	if (n <= 6)
	{
		ll ans = 0;
		queue<string> q;
		string st = "";
		for (ll i = 1; i <= n; i++)
		{
			st += (char)(a[i] + '0');
		}
		q.push(st);
		vis[st] = 1;
		set<string> s;
		s.insert(st);
		while (!q.empty())
		{
			string tmp = q.front();
			q.pop();
			for (ll i = 1; i <= n; i++)
			{
				b[i] = tmp[i - 1] - '0';
			}
			for (ll pos = 1; pos <= n; pos++)
			{
				for (ll l = 1; l <= pos; l++)
				{
					for (ll r = pos; r <= n; r++)
					{
						for (ll i = 1; i <= n; i++)
						{
							c[i] = b[i];
						}
						for (ll i = l; i <= r; i++)
						{
							c[i] = pos;
						}
						string t = "";
						for (ll i = 1; i <= n; i++)
						{
							t += (char)(c[i] + '0');
						}
						if (vis[t])
						{
							continue;
						}
						vis[t] = 1;
						q.push(t);
						s.insert(t);
					}
				}
			}
		}
		for (auto sss : s)
		{
//			cout << "sss: " << sss << endl;
			ll sum = 0;
			for (ll i = 0; i < n; i++)
			{
				sum += (ll)(sss[i] - '0');
			}
			ans = (ans + qpow(p, sum, mod)) % mod;
		}
		cout << ans << "\n";
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);

	ll ccc, t = 1;
	cin >> ccc >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}

