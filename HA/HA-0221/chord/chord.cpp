#include <bits/stdc++.h>

#define ll long long

using namespace std;

const ll INF = 1e18;

int c, t;
int a, b;

inline void solve()
{
	cin >> a >> b;
	if (a == b) { cout << a << endl; return; }
	if (a == 1) { cout << b << endl; return; }
	if (b == 1) { cout << a << endl; return; }
	if ((a % 2 == 0) && (b % 2 == 0))
	{
		ll ans = 1ll * a / __gcd(a, b) * b;
		cout << ans << endl;
		return;
	}
	if (abs(a - b) == 1)
	{
		ll ans = 1ll * a / __gcd(a, b) * b;
		cout << ans << endl;
		return;
	}
	if (abs(a - b) <= 1000000)
	{
		if (a > b) swap(a, b);
		ll res = INF;
		for (int i = 0; i <= b - a; ++i)
		{
			ll ta = a + i, tb = b + i;
			ll ans = ta / __gcd(ta, tb) * tb;
			res = min(res, ans);
		}
		cout << res << endl;
		return;
	}
//	if ((a % 2 == 1) && (b % 2 == 1))
//	{
//		ll ans = 1ll * (a + 1) / __gcd(a + 1, b + 1) * (b + 1);
//		cout << ans << endl;
//		return;
//	}
	ll ans = 1ll * a / __gcd(a, b) * b;
	int delta = max(a, b) - min(a, b);
	ll ta = a + delta / 2, tb = b + delta / 2;
	ll ans1 = ta / __gcd(ta, tb) * tb;
	ll xa = ta + 1, xb = tb + 1;
	ll ans2 = xa / __gcd(xa, xb) * xb;
	cout << min(ans, min(ans1, ans2)) << endl;
	return;
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0); 
	
	cin >> c >> t;
	
	if (c <= 9)
	{
		while (t--)
		{
			cin >> a >> b;
			if (a == b) 
			{
				cout << b << endl;
				continue;
			}
			if (a == 1)
			{
				cout << b << endl;
				continue;
			}
			if (b == 1)
			{
				cout << a << endl;
				continue;
			}
			if (a > b) swap(a, b);
			ll res = INF;
			for (int i = 0; i <= b; ++i)
			{
				ll ans = 1ll * (a + i) / __gcd(a + i, b + i) * (b + i);
				res = min(res, ans);
			}
			cout << res << endl;
		}
		
		return 0;
	}
	
	while (t--) solve();

	return 0;
} 


/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
