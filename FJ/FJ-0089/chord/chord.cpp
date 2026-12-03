#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using pll = pair<ll, ll>;
constexpr ll INF = (ll)1e18;
mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
#define pb push_back

ll lcmm(ll a, ll b)
{
	return a / __gcd(a, b) * b;
}

ll a, b;

ll calc(ll g, ll d)
{
	ll k2 = (b + g - 1) / g;
	ll k1 = k2 + d;
//	cout << "g: " << g << " " << "d: " << d << "ans: " << k1*k2*g << endl;
	while (__gcd(k1, k2) > 1)
	{
		k1++, k2++;
	}
	return k1 * k2 * g;
}

void solve()
{
	cin >> a >> b;
	if (a < b)
	{
		swap(a, b);
	}
	ll c = a - b;
	ll ans = lcmm(a, b);
	for (ll i = 1; i <= c / i; i++)
	{
		if (c % i == 0)
		{
			ans = min(ans, calc(i, c / i));
			if (i != c / i)
			{
				ans = min(ans, calc(c / i, i));
			}
		}
	}
	cout << ans << "\n";
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);

	ll c, t = 1;
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}

// 8:49 看完题目
// 9:34 做完
// 9:55 调完，好像超出预期了 
