#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5005; 
const long long MOD = 1e9 + 7;
long long c, t, n, p, a[MAXN];
long long qpow(long long a, long long b)
{
	int ans = 1;
	while(b)
	{
		if (b & 1)
			ans = (ans * a) % MOD; 
		a = (a * a) % MOD;
		b >>= 1;
	}
	return ans % MOD;
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		if (n == 1)
		{
			if (a[1] == 0)
				cout << (1 + p) % MOD;
			else
				cout << p;
		}
		else if (n == 2)
		{
			if (a[1] == 0 && a[2] == 0)
				cout << (1 + p + 2 * qpow(p, 2) % MOD + qpow(p, 4)) % MOD;
			else if (a[2] == 0)
				cout << (p + (p * p % MOD) + qpow(p, 3) + qpow(p, 4)) % MOD;
			else if (a[1] == 0)
				cout << (2 * qpow(p, 2) + qpow(p, 3) + qpow(p, 4)) % MOD;
			else//  if (a[1] == a[2])
				cout << (qpow(p, 2) + qpow(p, 3) + qpow(p, 4)) % MOD;
		}
		else //
		{
			long long ans = 0;
			for (int i = 0; i <= 8; i++)
				ans = (ans + qpow(p, i)) % MOD;
			cout << ans; 
		}
		cout << endl;
	}
	return 0;
}
