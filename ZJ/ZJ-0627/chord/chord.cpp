#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6 + 10;

int c,t;

bool checkz(int a)
{
	for(int i = 2;i <= sqrt(a);i ++)
	{
		if(a % i == 0) return false;
	}
	return true;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t --)
	{
		int a,b;
		cin >> a >> b;
		int x = 0;
		if(a == b) cout << a << endl;
		if(a > b)
		{
			if(checkz(a - b) && a - b != 1) 
			{
				cout << a * 2 - b * 2 << endl;
				continue;
			}
			else if(a / b >= 2)
			{
				while((a + x) % (b + x) != 0)
				{
					x ++;
				}
				cout << a + x << endl;
			}
			else 
			{
				cout << a * b / (a - b) << endl;
			}
		}
		else if(a < b)
		{
			if(checkz(b - a) && b - a != 1) 
			{
				cout << b * 2 - a * 2 << endl;
				continue;
			}
			else if(b / a >= 2)
			{
				while((b + x) % (a + x) != 0)
				{
					x ++;
				}
				cout << b + x << endl;
			}
			else 
			{
				cout << a * b / (b - a) << endl;
			}
		}
	}
	return 0;
}
