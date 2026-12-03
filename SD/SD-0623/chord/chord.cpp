#include<bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	 
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a == b)
		{
			cout << a << '\n';
			continue;
		}
		if(a > b) swap(a, b);
		int d = b - a;
		if(a <= d)
		{
			if(d % a == 0)
			{
				cout << b << '\n';
			}
			else
			{
				int q = d / a;
				cout << b + d / q - a  << '\n'; 
			}
		}
		else
		{
			if(b % d == 0)
			{
				cout << a * b / d << '\n';
			}
			else
			{
				cout << b / d * a + 1 << '\n'; 
			}
		}
	}
	
	return 0;
}
