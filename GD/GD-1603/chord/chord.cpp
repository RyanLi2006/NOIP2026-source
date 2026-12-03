#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 2e5 + 5;
int c, t;
ll a, b;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		ll ans = 1e18, x = 0;
		cin >> a >> b;
		if(a < b) swap(a, b);//a > b
		if(a - b == 1)//A
		{
			cout << a * b << "\n";
			continue;
		}
		if(a == b)
		{
			cout << a << "\n";
			continue;
		}
		if(b == 1)
		{
			cout << a << "\n";
			continue;
		}
		for(ll i = 0; i <= a * b; i++)
		{
			ll _lcm = (a + i) * (b + i) / __gcd(a + i, b + i);
//			cout << _lcm << "\n";
			if(ans > _lcm)
			{
				ans = _lcm;
				x = i;
			}
		}
		cout << (a + x) * (b + x) / __gcd(a + x, b + x) << "\n";
	}
	return 0;
}

