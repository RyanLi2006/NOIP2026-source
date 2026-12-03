#include <bits/stdc++.h>
using namespace std;
const long long mod = 1e9 + 7;
int c,t,n,p,a[5005];
long long ans(int x)
{
	long long cnt = 1;
	for (int i = 1;i <= x;i++)
	{
		cnt *= p;
		cnt %= mod;
	}
	return cnt;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> p;
		int sum = 0;
		long long cnt = 0;
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i];
			sum += a[i];
		}
		if (n == 1)
		{
			cout << (p + ans(a[1])) % mod << "\n";
		}
		else if (n == 2)
		{
			cnt += ans(2) % mod;
			cnt += ans(4) % mod;
			cnt += ans(a[1] + a[2]) % mod;
			if (a[1] != 1)
			{
				cnt += ans(1 + a[2]) % mod;
			}
			if (a[2] != 2)
			{
				cnt += ans(a[1] + 2) % mod;
			}
			cout << cnt;
		}
		else if (n == 3)
		{
			cnt += ans(sum) % mod;
			cnt += ans(3) % mod;
			cnt += ans(6) % mod;
			cnt += ans(9) % mod;
			if (a[1] != 1)
			{
			//	cnt += ans(2 + a[3]) % mod;
				cnt += ans(1 + a[2] + a[3]) % mod;
			}
			if (a[2] != 2)
			{
			//	cnt += ans(4 + a[3]) % mod;
				cnt += ans(2 + a[1] + a[3]) % mod;
			}
			if (a[3] != 3)
			{
				cnt += ans(6 + a[1]) % mod;
				cnt += ans(3 + a[1] + a[2]) % mod;
			}
			cnt %= mod;
			cnt += ans(3 + a[3]) % mod;
			cnt += ans(a[1] + 5) % mod;
			cnt += ans(a[2] + 4) % mod;
			cnt += ans(4) * 2 % mod;
			cnt += ans(5) * 2 % mod;
			cnt += ans(8) * 2 % mod;
			cnt += ans(6) % mod;
			cnt += ans(7) % mod;
			cout << cnt << "\n";
		}
	}
	return 0;
}
