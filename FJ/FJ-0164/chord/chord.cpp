#include <bits/stdc++.h> 

#define int long long

using namespace std;

const int inf = LONG_LONG_MAX / 2;

int c, t, a, b;

signed main()
{
	// 0 1 99999999 1000000000
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (a == b)
		{
			cout << a << "\n";
			continue;
		}
		int c = b - a, mi = a / __gcd(a, b) * b;
		for (int i = 1; i * i <= c; i++)
		{
			if (c % i != 0) continue;
			int k = a / i;
			if (a % i != 0) k++;
			int x = k * i - a;
			int l2 = (a + x) / __gcd(a + x, b + x) * (b + x);
//			cout << x << " " << k << " " << l2 << "\n";
			mi = min(mi, l2);
			
			int j = c / i;
			k = a / j;
			if (a % j != 0) k++;
			x = k * j - a;
			l2 = (a + x) / __gcd(a + x, b + x) * (b + x);
//			cout << x << " " << k << " " << l2 << "\n";
			mi = min(mi, l2);
		}
		cout << mi << "\n";
	}
	return 0;
}
