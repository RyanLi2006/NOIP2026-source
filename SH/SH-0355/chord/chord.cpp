#include <bits/stdc++.h>
using namespace std;

long long c , t , a , b;

long long mb(long long x , long long y)
{
	long long k = __gcd(x , y);
	long long s = x * y / k;
	return s;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while(t--)
	{
		long long ans = 0 , x = 0;
		cin >> a >> b;
		if(a > b)
		{
			swap(a , b);
		}
		if(a == b || b - a == 1)
		{
			ans = mb(a , b); 
			cout << ans << "\n";
		}
		else
		{
			ans = mb(a , b);
			for(int i = 2 ; i <= (b + 1) / (a + 1) + 1 ; i++)
			{
				if((b - i * a) % (i - 1) == 0 && (b - i * a) > 0)
				{
					x = (b - i * a) / (i - 1);
					ans = min(ans , mb(a + x , b + x));
				}
			}
			
			cout << ans << "\n";
		}
	}
	
	return 0;
}
