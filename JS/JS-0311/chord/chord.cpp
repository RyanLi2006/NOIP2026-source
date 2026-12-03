#include <bits/extc++.h>
#include <bits/stdc++.h>
#define getchar getchar_unlocked
#define putchar putchar_unlocked
#define int long long
#ifdef LOCAL
#define log(x) std::cout << #x << " = " << x << '\n'
#else
#define log(x) 0
#endif
using namespace std;
using namespace __gnu_pbds;

inline int lcm(int a, int b)
{
	return a / __gcd(a, b) * b;
}

signed main()
{
#ifndef LOCAL
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c, T;
	cin >> c >> T;
	for (int I = 1; I <= T; I++)
	{
		int a, b;
		cin >> a >> b;
		if (a > b)
			swap(a, b); // a <= b
		if (a == b)
		{
			cout << a << '\n';
			continue;
		}
		// if (__gcd(a, b) == 1)
		// {
		// 	cout << lcm(a, b) << '\n';
		// 	continue;
		// }
		int k = b - a;
		if (k == 1)
		{
			if (b == 2)
				cout << 2;
			else
				cout << a * b;
			cout << '\n';
			continue;
		}
		int ans = lcm(a, b);

		/*	lcm(a+x, b+x)
		 * =lcm(a+x, (b-a)+(a+x))
		 * =lcm(t, k+t).
		 * 
		 * => give you k, find the exact number t, f(t) = lcm(t, k+t) min.
		 * 
		 */
		for (int t = a + 1; t <= k /*?*/; t++)
			ans = min(ans, lcm(t, k + t));
		cout << ans << '\n';
	}
	return 0;
}