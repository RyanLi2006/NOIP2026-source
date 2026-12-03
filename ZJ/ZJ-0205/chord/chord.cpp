#include <bits/stdc++.h>
using namespace std;

#define int long long

signed solve()
{
	int a, b;
	cin >> a >> b;
	if (a == b)
	{
		cout << a << '\n';
		return 0;
	}
	if (a > b) swap(a, b);
	int cha = b - a;
	long long ans = INT64_MAX;
	for (int i = 1; i * i <= cha; i++)
	{
		if (cha % i == 0)
		{
			int newa = a, newb = b;
			if (a % i != 0)
			{
				newa = (a / i + 1) * i;
				int x = newa - a;
				newb += x;
			}
			ans = min(ans, newa / __gcd(newa, newb) * newb);
			int newi = cha / i;
			newa = a, newb = b;
			if (a % newi != 0)
			{
				newa = (a / newi + 1) * newi;
				int x = newa - a;
				newb += x;
			}
			ans = min(ans, newa / __gcd(newa, newb) * newb);
		}
	}
	cout << ans << '\n';
	return 0;
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
    return 0;
}
