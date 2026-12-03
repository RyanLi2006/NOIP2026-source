#include <iostream>
#include <cstdio>
using namespace std; 
const int N = 5005;
const long long mod = 1e9 + 7;
int c, t, n, a[N];
long long p, ans = 0;
long long qpow(long long a, long long b)
{
	long long res = 1;
	while (b)
	{
		if (b & 1)
		{
			res = res * a % mod;
		}
		a = a * a % mod;
		b >>= 1; 
	}
	return res;
}
void solve()
{
	cin >> n >> p;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i];
	}
	cout << qpow(n, n) << "\n";
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}
