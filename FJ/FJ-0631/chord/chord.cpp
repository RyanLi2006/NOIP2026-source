#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c, t;

ll gcd(ll x, ll y)
{
	if(x > y) swap(x, y);
	if(x == 0) return y;
	return gcd(y % x, x);
}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		ll a, b;
		scanf("%lld%lld", &a, &b);
		if(abs(a - b) == 0)
		{
			printf("%lld\n", a);
			continue;
		}
		if(abs(a - b) == 1)
		{
			printf("%lld\n", a * b);
			continue;
		}
		if(a > b)
		{
			swap(a, b);
		}
		ll m = gcd(a, b);
		a /= m, b /= m;
//		cout <<a << ' ' << b << ' ' << m << '\n';
		
		if((b - a) > a)
		{
			ll x = (b - a) / a;
			x = (b - a) / x;
			ll aa = a / x, bb = b / x;
			if(a % x) aa++;
			if(b % x) bb++;
			aa *= x, bb *= x;
			if((a - aa) != (b - bb))
			{
				printf("%lld\n", (b - a) * 2);
			}
			else
			{
				printf("%lld\n", aa * bb / gcd(aa, bb) * m);
			}
//			ll ans1 = a * b / gcd(a, b), ans2 = (b - a) * 2;
//			cout << min(ans1, ans2) * m << '\n';
		}
		else
		{
			ll x = b - a;
			ll aa = a / x, bb = b / x;
			if(a % x) aa++;
			if(b % x) bb++;
			aa *= x, bb *= x;
			printf("%lld\n", aa * bb / gcd(aa, bb) * m);
		}
	}
	return 0;
}
