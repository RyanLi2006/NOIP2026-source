#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		int a, b;
		cin >> a >> b;
		if(a > b)swap(a, b);
		if(a == 1)
		{
			cout << b << '\n';
			continue;
		}
		if(a == b)
		{
			cout << a << '\n';
			continue;
		}
		int x = b - a;
		if(b % x == 0)
		{
			cout << a*b << '\n';
			continue;
		}
		
		int ans = 1e18;
		for(int p=1; p*p <= x; p++)
		{
			if(x % p == 0)
			{
				int del = p - b % p;
				int da = a+del, db = b+del;
				ans = min(da * db / __gcd(da, db), ans);
				del = (x/p) - b % (x/p);
				da = a+del, db = b+del;
				ans = min(da * db / __gcd(da, db), ans);
			}
		} 
		cout << ans << '\n';
	}
	return 0;
}