#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C, t, a, b;
void solve()
{
	cin >> a >> b;
	ll ans = a * b;
	if (a > b)
	{
		a ^= b;
		b ^= a;
		a ^= b;
	}
	ll diff = b - a;
	if (diff == 1)
	{
		cout << a * b << endl;
		return;
	}
	if (b % a == 0)
	{
		ans = b;
	} 
	for (int i = 2; i <= diff; i++)
	{
		if (diff % i == 0)
		{ 
			ll ach = (a / i + 1) * i;
			ll bch = (b / i + 1) * i;
			if (a % i == 0)
			{
				ach -= i;
			}
			if (b % i == 0)
			{
				bch -= i;
			}
			//cout << a << " " << b << endl;
			//cout << ach << " " << bch << " " << i << endl;
			ans = min(ach * bch / i, ans);
		}
	}
	cout << ans << endl;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	cin >> C >> t;
	for (int i = 1; i <= t; i++)
	{
		solve();
	}
	return 0;
 } 
