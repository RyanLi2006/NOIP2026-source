// chord

#include <bits/stdc++.h>

#define int long long

using namespace std;

int c, T;
int a, b, d;

int gcd(int a, int b)
{
	return b ? gcd(b, a % b) : a;
}

inline void clear()
{
	cin >> a >> b;
	if (a > b)
		swap(a, b);
	d = b - a;
}

inline void solve()
{
	int ans = a * b / gcd(a, b);
	for (int i = 1; i * i <= d; i ++)
		if (d % i == 0)
		{
			int t = d / i, k, x;
			k = a / i + 1;
			x = i * k - a;
			ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
//			clog << ans << " ";
			
			k = a / t + 1;
			x = t * k - a;
			ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
//			clog << ans << endl;
		}
//	clog << endl << endl;
	cout << ans << endl;
}

signed main()
{
	freopen("chord.in" , "r", stdin);
	freopen("chord.out", "w", stdout);	
	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	cin >> c >> T;
	while (T --)
	{
		clear();
		solve();
	}
	
	
	return 0;
}
