#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int a, b;
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		bool flag = 0;
		int minn = 1e18 + 1;
		cin >> a >> b;
		if(a > b) 
		{
			int tmp = a;
			a = b;
			b = tmp;
		}
		if(b % a == 0)
		{
			cout << b << "\n";
			continue; 
		}
		int res = b - a;
		for(int i = 1;i * i <= res;i++)
		{
			if(res % i == 0)
			{
				if(a < i)
				{
					cout << res + i << "\n";
					flag = 1;
					break;
				}
				int j = res / i;
				if(a < j)
				{
					minn = min(res + j, minn);
				}
			}
		}
		if(flag) continue;
		if(minn < 1e18)
		{
			cout << minn << "\n";
			continue;
		}
		int k = a / res;
		if(a % res == 0)
		{
			int ans = res * k * (k + 1);
			cout << ans << "\n";
			continue;
		}
		int answ = res * (k + 1) * (k + 2);
		cout << answ << "\n";
	}
	return 0;
}
