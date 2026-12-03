#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	freopen("chord.out" , "w" , stdout);
	freopen("chord.in" , "r" , stdin);
	ios::sync_with_stdio(false);
	int c , t;
	cin >> c >> t;
	while(t--)
	{
		int a , b;
		cin >> a >> b;
		if(a == b)
		{
			cout << a << '\n';
			continue;
		}
		if(a < b)swap(a , b);
		int del = a - b;
		int m = b / del;
		m = m * del;
		int ans = a * b / __gcd(a , b);
		for(int i = 1 ; i * i <= del ; i++)
		{
			if(m + i >= b && del % i == 0)
			{
//				cout << i << endl;
				if(ans == -1)ans = (m + i) * (m + i + del) / __gcd(m + i , m + i + del);
				ans = min(ans , (m + i) * (m + i + del) / __gcd(m + i , m + i + del));
			}
			if(m + (del / i) >= b && del % i == 0)
			{
//				cout << del / i << endl;
				if(ans == -1)ans = (m + (del / i)) * (m + (del / i) + del) / __gcd(m + (del / i) , m + (del / i) + del);
				ans = min(ans , (m + (del / i)) * (m + (del / i) + del) / __gcd(m + (del / i) , m + (del / i) + del));
			}
		}
		cout << ans << endl;
	}
	return 0;
}
