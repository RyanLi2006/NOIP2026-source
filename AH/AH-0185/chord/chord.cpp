#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,u,j;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> a >> b;
		if (a == b)
		{
			cout << a << endl;
			continue;
		}
		if (a < b)
		{
			swap(a,b);
		}
		long long cnt = a * b;
		for (long long i = 1;i * i <= (a - b);i++)
		{
			if ((a - b) % i == 0)
			{
				j = (a - b) / i;
				u = ((b + i - 1) / i) * i - b;
				cnt = min(cnt,(a + u) * (b + u) / i);
				u = ((b + j - 1) / j) * j - b;
				cnt = min(cnt,(a + u) * (b + u) / j);
			}
		}
		cout << cnt << endl;
	}
	return 0;
}
