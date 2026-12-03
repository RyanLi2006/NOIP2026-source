#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t,a,b;

signed  main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(b < a) swap(a,b); // a <= b
		int gg = abs(a - b);
		if(gg == 0)
		{
			cout << a << "\n";
		}
		else if(b % a == 0)
		{
			cout << b << "\n";
		}
		else if(a % gg == 0 && b % gg == 0)
		{
			cout << a * b / gg << "\n";
		}
		else if(gg < a)
		{
			a = a / gg + 1,b = b / gg + 1;
			cout << a * b * gg << "\n";
		}
		else
		{
			int ans = 0;
			for(int i = 1;i * i <= gg;i++)
			{
				if(gg % i == 0)
				{
					if(gg / i > a) ans = gg / i;
					else break;
				}
				else
				{
					break; 
				}
			}
			gg = ans;
			a = a / gg + 1,b = b / gg + 1;
			cout << a * b * gg << "\n";
			
		}
	}
	return 0;
}
