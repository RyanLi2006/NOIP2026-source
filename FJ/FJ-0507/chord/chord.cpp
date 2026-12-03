#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c, t;
ll a, b;
ll lcm(ll a, ll b)
{
	return 1ll * a * b / __gcd(a, b);
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a > b) swap(a, b);
		if(a == b || b % a == 0) { cout << b << "\n"; continue; }
		ll k = b - a, ans = 1e18;
		if(k < a)
		{
			ll x = 1ll * (a + k - 1) / k * k;
			cout << lcm(x, k + x) << "\n";
		}else
		{
			for(int i = 1;i * i <= k;i++)
				if(k % i == 0)
				{
					if(i > a) ans = min(ans, (ll)i);
					if(k / i > a) ans = min(ans, k / i);
				}
			cout << k + ans << "\n";
		}
	}
	return 0;
}
