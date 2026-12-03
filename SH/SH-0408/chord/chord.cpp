#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll cal(ll a, ll b, ll k)
{
	ll d1 = (a + k - 1) / k, d2 = (b + k - 1) / k;
	if (d2 == 0)
	{
		return d1 * k;
	}
	return d1 * d2 / __gcd(d1, d2) * k;
}

void solve()
{
	ll a, b;
	cin >> a >> b;
	if (a < b) swap(a, b);
	if (a - b == 0)
	{
		cout << a << "\n";
		return;
	}
	ll k = a - b;
	ll ans = 4e18;
	for (int i = 1; i * i <= k; i++)
	{
		if (k % i == 0)
		{
			ans = min(ans, cal(a, b, i));
			ans = min(ans, cal(a, b, k / i));
		}
	}
	cout << ans << "\n";
	return;
} 

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0; 
}
