#include <iostream>
#include <algorithm>
#include <cmath> 
using namespace std;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		long long a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		long long c = a - b;
		if (a % b == 0)
		{
			cout << a << endl;
		}
		else
		{
			long long ans = a * b;
			for (int i = 1; i * i <= c; i++)
			{
				if (c % i != 0) continue;
				if (a % i == 0)
				{
					ans = min(ans, a * b / i);
				}
				else
				{
					ans = min(ans, (a / i + 1) * (b / i + 1) * (long long)i);
				}
				int j = c / i;
				if (j == i) break;
				if (a % j == 0)
				{
					ans = min(ans, a * b / j);
				}
				else
				{
					ans = min(ans, (a / j + 1) * (b / j + 1) * (long long)j);
				}
			}
			cout << ans << endl;
		}
	}
	return 0;
} 
