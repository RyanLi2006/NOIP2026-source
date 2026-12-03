#include <bits/stdc++.h>
using namespace std;
using LL = long long;

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;               
	cin >> c >> T;
	while (T --)
	{
		LL a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		LL c = a - b;
		if (c == 0)
		{
			cout << a << '\n';
			continue;
		}
		if (c <= b)
		{
			LL ans = 1e18;
			vector <LL> vec;
			for (LL i = 1; i * i <= c; i ++)
				if (c % i == 0) vec.push_back(i), vec.push_back(c / i);
			for (LL i : vec)
			{
				LL tmp = b / i;
				LL ca = a, cb = b;
				if (tmp * i != b)
				{
					tmp ++;
					a += (tmp * i - b), b = tmp * i;
				}
				LL g = __gcd(a, b);
				ans = min(ans, a / g * b);
				a = ca, b = cb;
			}
			cout << ans << '\n';
		}
		else
		{
			vector <LL> vec;
			for (LL i = 1; i * i <= c; i ++)
				if (c % i == 0) vec.push_back(i), vec.push_back(c / i);
			sort(vec.begin(), vec.end());
			LL tmp;
			for (LL i : vec)
			{
				if (i >= b)
				{
					tmp = i;
					break;
				}
			}
			a += (tmp - b), b = tmp;
			LL g = __gcd(a, b);
			cout << a / g * b << '\n';
		}
	}
	return 0;
}