#include <bits/stdc++.h>
using namespace std;
int c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		long long a,b,cnt;
		cin >> a >> b;
		if (a == b)
		{
			cout << a << endl;
			continue;
		}
		if (a > b)
		{
			swap(a,b);
		}
		if (a == 1)
		{
			cout << b << endl;
			continue;
		}
		cnt = b - a;
		if (a < cnt)
		{
			if (cnt > 1e4)
			{
				cout << 2 * cnt;
			}
			else
			{
				long long i = 2;
				bool f = 1;
				for (;i <= cnt / 2;i++)
				{
					if (cnt % i == 0 && i >= a)
					{
						f = 0;
						break;
					}
				}
				if (f)
				{
					cout << 2 * cnt;
				}
				else
				{
					cout << i + cnt;
				}
			}
		}
		else
		{
			long long sum = (a % cnt == 0 ? a / cnt : a / cnt + 1);
			cout << cnt * (sum + 1) * sum;
		}
		cout << endl;
	} 
	return 0;
} 
