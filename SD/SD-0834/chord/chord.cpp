#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, a, b;
signed main()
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
		if(abs(a - b) == 1)
		{
			cout << a * b << '\n';
			continue;
		}
		if(__gcd(a, b) == min(a, b))
		{
			cout << max(a, b) << '\n';
			continue;
		}
		int ans = a * b - __gcd(a, b);
		for(int i = 0;i <= (int)(ceil(a / abs(a - b) + 1) * abs(a - b) - a + 1);i++)
		{
			ans = min(ans, (a + i) * (b + i) / __gcd(a+i, b+i));
		}
		cout << ans << '\n';
	}
	return 0;
}

