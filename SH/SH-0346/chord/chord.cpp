#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const ll INF = 1e18;

ll a, b;

ll gcd(ll x, ll y)
{
	if (x > y)
		swap(x, y);
	if (x == 0)
		return y;
	return gcd(y % x, x); 
}

ll lcm(ll x, ll y)
{
	return x * y / gcd(x, y);
}

void solve()
{
//	if (a + 1 == b)
//	{
//		cout << a * b << endl;
//		return;
//	}
	ll ans = INF;
	for (ll x = 0; x <= b - a; ++x)
	{
		ll curl = lcm(a + x, b + x);
		ll curg = gcd(a + x, b + x);
		ans = min(ans, curl);
		
//		cout << a + x << " " << b + x << " "
//			 << curl << " " << curg << endl;
		if (curg == b - a)
			break;
	}
	cout << ans << endl;
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin.tie(0)->sync_with_stdio(false);
	
//	a = 63, b = 1e9;
////	
////	for (ll x = b - a; x >= 0; --x)
////	{
////		ll curl = lcm(a + x, b + x);
////		if (curl == 1999999874)
////		{
////			cout << x << endl;
////			return 0;
////		}
////	}
//ll x = 999999874;
//
//cout << gcd(a + x, b + x);
//// 999999937
//// 1e9-63
//return 0;

	int c, t;
	cin >> c >> t;
	
	while (t--)
	{
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		solve();
	}
	
	return 0;
}
 
