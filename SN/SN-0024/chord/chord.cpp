#include <bits/stdc++.h>
#define int long long
#define ld long double
using namespace std;

int c, T, a, b;

int get(int now)
{
	int ret = a / now;
	if (a % now != 0)  ret++;
	ret = ret * (ret * now + b);
	return ret;
}

signed main()
{
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--)
	{
		cin >> a >> b;
		if (a == b)
		{
			cout << a << "\n";
			continue;
		}
		if (a > b)  swap(a, b);
		int ans = a * b;
		b -= a;
		for (int i = 1; i * i <= b; i++)
		{
			if (b % i != 0)  continue;
			ans = min(ans, get(i));
			ans = min(ans, get(b / i));
		}
		cout << ans << "\n";
	}
	return 0;
}
