#include <bits/stdc++.h>
using namespace std;
int main()
{
#define int long long 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int f,t;
	cin >> f >>t;
	while(t--)
	{
		int a,b;
		cin >> a >> b;
		if(a < b)
			swap(a,b);
		int ans = a * b / __gcd(a,b);
		if(a == b)
		{
			cout << a << "\n";
			continue;
		 } 
		if(a < 2 * b)
		{
			int c = a - b;
			a = (a / c + 1) * c;
			b = a - c;
			ans = min(ans,a * b / __gcd(a,b));
		}
		else
		{
			for (int c = a / b;c >= 2;c--)
				if((a - c * b) % (c - 1) == 0)
				{
					int x = (a - c * b) / (c - 1);
					a += x,b += x;
					ans = a * b / __gcd(a,b); 
					break;
				}
		}
		cout << ans << "\n";
	}

	return 0;
}
