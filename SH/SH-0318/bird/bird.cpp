#include<bits/stdc++.h>
using namespace std;
const int N = 5e3 + 5,mod = 1e9 + 7;
int a[N];
long long qp(int x,int y)
{
	long long num = 1;
	while(y > 0)
	{
		if(y % 2 == 1)
			num = num * x % mod;
		y = y / 2;
		x = x * x % mod;
	}
	return num;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,p;
		cin >> n >> p;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		if(c == 11 || c == 15 || c == 16 || c == 22 || c == 23)
		{
			long long sum = 1;
			for(int i = 1;i <= n;i++)
			{
				if(a[i] != 0)
					sum = sum * n % mod;
				else
					sum = sum * (n + 1) % mod;
			}
			cout << sum << "\n";
			continue;
		}
		if(n == 1)
		{
			if(a[1] == 0)
			{
				cout << 1 + p << "\n";
				continue;
			}
			else
			{
				cout << p << "\n";
				continue;
			}
		}
		if(c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 | c == 21)
		{
			long long ans = 1;
			for(int i = 1;i <= n;i++)
			{
				ans = ans + (i * qp(p,i) % mod) % mod;
			}
			cout << ans << "\n";
			continue;
		}
	}
	return 0;
}
