#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, a, b, ans;
void work(ll i)
{
	ll nxta = (a + i - 1) / i * i;
	ll nxtb = b + nxta - a;
	ans = min(ans, nxta / __gcd(nxta, nxtb) * nxtb);
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a == b)
		{
			cout << a << "\n";
			continue;
		}
		if (a > b) swap(a, b);
		ll df = b - a;
		ans = 1e18;
		for (ll i = 1; i * i <= df; i++)
		{
			if (df % i) continue;
			work(i), work(df / i);
		}
		cout << ans << "\n";
	}
} 
