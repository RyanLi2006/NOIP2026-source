#include <bits/stdc++.h>
using namespace std;
#define intl long long
int c, t;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.sync_with_stdio(0);
	cout.sync_with_stdio(0);
	cin >> c >> t;
	intl a, b, d, p;
	while(t--)
	{
		cin >> a >> b;
		d = max(a, b) - min(a, b);
		if(!d)
		{
			cout << a << '\n';
			continue;
		}
		a = min(a, b);
		if(a > d)
		{
			if(a % d)
			{
				a = d * (a / d + 1);
			}
		}
		else
		{
			p = d / a;
			while(d % p && d % a)
			{
				--p;
				++a;
			}
			if(d % a) a = d / p;
		}
		cout << a * (a + d) / min(a, d) << '\n';
	}
	return 0;
}
