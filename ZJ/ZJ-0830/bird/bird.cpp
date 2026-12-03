#include <iostream>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
int c, T, a[5005];
int q_pow(int base, int exp)
{
	if (exp == 0)
		return 1;
	if (exp == 1)
		return base;
	if (exp % 2 == 1)
		return base * q_pow(base, exp - 1) % mod;
	int tmp = q_pow(base, exp / 2);
	return tmp * tmp % mod;
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	if (c == 3)
	{
		while (T--)
		{
			int ans = 0;
			cin >> n >> p;
			for (int i = 1; i <= n; i++)
				cin >> a[i];
			
			cout << ans << endl;
		}
	}
	return 0;
}
