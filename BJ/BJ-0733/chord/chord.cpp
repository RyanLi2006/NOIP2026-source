#include <bits/stdc++.h>
using namespace std;
#define int long long

int c,t;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		int a,b;
		cin >> a >> b;
		if (a > b) swap(a,b);
		int c = b-a;
		if (a == b)
		{
			cout << a << "\n";
			continue;
		}
		if (c == 1)
		{
			cout << a*b << "\n";
			continue;
		}
		if (a > c)
		{
			int x = (a+c-1)/c*c;
			int y = b+x-a;
			cout << x*y/__gcd(x,y) << "\n";
		}
		else
		{
			int mn = c;
			for (int i = 1;i*i <= c;i++)
			{
				if (c%i == 0)
				{
					int j = c/i;
					if (i >= a)
					{
						mn = i;
						break;
					}
					if (j >= a) mn = j;
				}
			}
			int x = mn;
			int y = b+x-a;
			cout << x*y/__gcd(x,y) << "\n";
		}
	}
	
	return 0;
}
