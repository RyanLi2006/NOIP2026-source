#include <bits/stdc++.h>
#define int long long
using namespace std;

int gbs (int x, int y)
{
	int t = __gcd(x, y);
	return x * y / t;
}

signed main()
{
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int c, T;
	cin >> c >> T;
	while (T--)
	{
		int n, m;
		cin >> n >> m;
		if (n > m)
			swap (n, m);
		int t = m - n;
		if (m % n == 0)
		{
			cout << m << "\n";
		}
		else if (t < n)
		{
			int k = n / t;
			if (n % t != 0)
				k++;
			cout << gbs(t * k, t * k - n + m) << "\n";
		}
		else
		{
			int k = t / n;
			if (t % n == 0)
				cout << m << "\n";
			else
			{
				int b = 1;
				int sq = sqrt(t);
				for (int i = min(k, sq); i >= 1; i--)
					if (t % i == 0)
					{
						b = i;
						break;
					}
				cout << gbs(t / b, t / b + t) << "\n";
			}
		}
	}
	return 0;
}
