#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define fr(a, b, c) for(ll a = b; a <= c; a++)
ll a, b;
ll lcm(ll x, ll y)
{
	return x / __gcd(x, y) * y;
}
ll f(ll x)
{
//	return (a * b + (a + b + x) * x) / __gcd(a + x, b + x);
//	cout << a + x << ' ' << b + x << '\n';
	return lcm(a + x, b + x);
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ll T, ans, c, p, m;
	cin >> c >> T;
	while(T--)
	{
		ans = 0;
		cin >> a >> b;
		if(b < a)swap(a, b);
		if(c <= 9)
		{
			fr(i, 1, max(a, b) * 2 + 1)
			{
				if(f(i) < f(ans))ans = i;
			}
			cout << f(ans) << '\n';
		}
		else if(b - a == 1) cout << a * b << '\n';
		else if(c <= 15)
		{
			fr(i, 1, b - a)
			{
				if(f(i) < f(ans))ans = i;
			}
			cout << f(ans) << '\n';
		}
		else if(c <= 18)
		{
			p = b - a;
			if(a == 1)ans = p + 1;
			if(a <= p)ans = 2 * p;
			else
			{
				m = ceil((long double)(a) / p) - 3;
				ans = 2 * p + 2 * p * max(0ll, m);
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
//fc chord.ans chord.out
