#include <bits/stdc++.h>
using namespace std;

long long c,t,a,b,x;
long long A,B;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	for (int i = 1;i<=t;i++)
	{
		cin >> a >> b;
		if (a == b)
		{
			cout << a << endl;
			continue;
		}
		A = max(a,b);
		B = min(a,b);
		if (A - B == 1)
		{
			cout << a * b << endl;
		}
		else if ((A - B) % 2 == 1)
		{
			if (A % B == 0)
			{
				cout << A << endl;
			}
			else
			{
				cout << a * b << endl;
			}
		}
	}
	return 0;
}
