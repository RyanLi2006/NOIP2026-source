# include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll c, t, a, b;

ll gcd(ll x, ll y) {return !y ? x : gcd(y, x % y);}

ll lcm(ll x, ll y) {return x / gcd(x, y) * y;}

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--)
	{
		scanf("%lld%lld", &a, &b);
		if (a > b) swap(a, b);
		if (b - a == 1)
		{
			printf("%lld\n", a * b);
			continue;
		}
		if ((ll)ceil(b * 1.0 / a) * a == b)
		{
			printf("%lld\n", b);
			continue;
		}
		ll x, x2;
		x = (ll)ceil((a + b) * 1.0 / (b - a)) * (b - a);
		x -= (a + b);
		x2 = (ll)ceil(b * 1.0 / (b - a)) * (b - a);
		x2 -= b;
		if ((a + b) % (b - a) == 0)
		{
			printf("%lld\n", lcm(a + x2, b + x2));
			continue;
		}
//		cout<<x<<" "<<x2<<endl;
		if (x & 1) x += (b - a);
		x /= 2;
		printf("%lld\n", min(lcm(b + x, a + x), lcm(a + x2, b + x2)));
	}
	return 0;
}
/*
x=99999899
a2=999999900 b2=1099999890
0 1
900000001 999999991
*/
