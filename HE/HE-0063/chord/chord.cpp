#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin >> C >> T;
	while(T--)
	{
		int a,b;
		cin >> a >> b;
		if(a == b)
		{
			cout << a << "\n";
			continue;
		}
		if(a > b)
		{
			swap(a,b);
		}
		int x = b - a;
		__int128 ans = a * b;
		for(int i = 1;i * i <= x;i++)
		{
			if(x % i == 0)
			{
				int t = x / i;
				__int128 c = (a + i - 1) / i,d = (b + i - 1) / i;
				ans = min(ans,c * d * i);
				c = (a + t - 1) / t,d = (b + t - 1) / t;
				ans = min(ans,c * d * t);
			}
		}
		long long sum = ans;
		cout << sum << "\n";
	}
	return 0;
}
