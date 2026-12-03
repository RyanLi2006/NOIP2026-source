#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define pii pair<ll, ll>
#define D(x) cout << #x << ": " << x << ' '
#define DE(x) cout << #x << ": " << x << '\n'
#define pl p << 1
#define pr p << 1 | 1
using namespace std;
constexpr ll MOD = 998244353ll, inf = 1ll << 60;
constexpr double eps = 1e-10;
ll Case, tt;
ll n, m, k, qq;

ll gcd(ll x, ll y)
{
	if (y == 0)
		return x;
	return gcd(y, x % y);
}

ll lcm(ll x, ll y)
{
	return x / gcd(x, y) * y;
}

void solve()
{
	ll a, b;
	cin >> a >> b;
	if (a < b)
		swap(a, b);
	k = a - b;
	vector<ll> fac;
	for (ll i = 1; i * i <= k; i++)
		if (k % i == 0)
		{
			fac.push_back(i);
			if (k / i != i)
				fac.push_back(k / i);
		}
	ll ans = lcm(a, b);
	for (auto y : fac)
	{
		ll x = (b + y - 1) / y * y;
//		D(y), DE(x);
		ans = min(ans, lcm(x + k, x));
	}
	cout << ans << '\n';
}

int main()
{
	ios ::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	for (cin >> Case >> tt; tt--; )
		solve();
	return 0;
}