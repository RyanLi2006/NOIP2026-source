#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans = 0;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for (int i = 1;i <= t;i++)
	{
		cin >> a >> b;
		long long c = abs(a - b);
		if (c == 1)
		{
			cout << a * b << endl;
		}
		else if(c == 0)
		{
			cout << a<< endl;
		}
		else if(a == 1 || b == 1)
		{
			ans= max(a,b);
			cout << ans << endl;
		}
		else
		{
			for (int i = 1;i <= c;i++)
			{
				if (a > b)
				{
					if (a % b == 0)
					{
						cout << a << endl;
						break;
					}
					else if (a % c ==0)
					{
						ans = a / c * b;
						cout << ans << endl;
						break;
					}
				}
				else if (a < b)
				{
					if (b % a == 0)
					{
						cout << b << endl;
						break;
					}
					else if (b % c == 0)
					{
						ans = b / c * a;
						cout <<ans << endl;
						break;
					}
				}
				a += 1;
				b += 1;
			}
		}
	}
	return 0;	
} 
