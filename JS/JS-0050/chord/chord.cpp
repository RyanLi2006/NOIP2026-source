#include <bits/stdc++.h>
#define int long long
using namespace std;

int ans = LONG_LONG_MAX,a,b;

void check(int t)
{
	int x;
	if (a % t == 0) x = 0;
	else x = ((int)(a / t) + 1) * t - a;
	ans = min(ans,(a + x) / t * (b + x));
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin >> c >> t;
	for (;t > 0;t--)
	{
		ans = LONG_LONG_MAX;
		cin >> a >> b;
		if (a < b) swap(a,b);
		if (a == b)
		{
			cout << a << endl;
			continue;
		}
		int d = a - b;
		for (int i = sqrt(d);i >= 1;i--)
			if (d % i == 0)
			{
				check(i);
				check(d / i);
			}
		cout << ans << endl;
	}
	return 0;
}
