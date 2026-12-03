#include <iostream>
#include <climits>
using namespace std;

using ll = long long;

int cse, t;
ll ans = LLONG_MAX, a, b;
ll y, tmp;

template<typename _EuclideanRingElement>
_EuclideanRingElement gcd(_EuclideanRingElement __m, _EuclideanRingElement __n)
{
	while (__n != 0)
	{
		_EuclideanRingElement __t = __m % __n;
		__m = __n;
		__n = __t;
	}
	return __m;
}

inline ll f(ll x)
{
	if (x < 0)
		return LLONG_MAX;
	return (a + x) * (b + x) / gcd(a + x, b + x);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> cse >> t;
	while (t--)
	{
//		ans = LLONG_MAX;
		cin >> a >> b;
		ans = f(0);
		// part
		if (cse <= 9)
		{
			for (int i = 1; i <= 1000; i++)
				ans = min(ans, f(i));
			cout << ans << '\n';
			continue;
		}
		if (cse <= 12)
		{
			ans = min(ans, a * b);
			cout << ans << '\n';
			continue;
		}
		if (cse <= 15)
		{
			if (a < b)
			swap(a, b);
			y = a - b;
			for (int i = 0; i <= y; i++)
				ans = min(ans, f(i));
			cout << ans << '\n';
			continue;
		}
		if (cse <= 18)
		{
			if (a < b)
			swap(a, b);
			y = a - b; // y is prime
			ll t = y - b % y;
			ans = min(ans, f(t));
			cout << ans << '\n';
			continue;
		}
//		cerr << "DBG:" << f(0) << '\n';
		if (a < b)
			swap(a, b);
		y = a - b;
		if (y != 0)
		{
			ans = min(ans, f(y - b % y));
			tmp = y / b;
			if (tmp)
			{
				tmp = y / tmp;
//			cerr << "DBG:" << tmp << '\n';
				ans = min(ans, f(tmp - b));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}

/*
1000000
10000
0 1
900000001 999999991
99999990
*/
