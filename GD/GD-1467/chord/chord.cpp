#include <bits/stdc++.h>
using namespace std;

long long a, b, c, t;

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t --)
	{
		long long mn = 1e18;
		cin >> a >> b;
		if(a > b)
		{
			swap(a, b);
		}
		long long x = b - a;
		if(x == 1)
		{
			cout << a * b << "\n";
			continue;
		}
		if(x == 0)
		{
			cout << a << "\n";
			continue;
		}
		for(int i = 1; i * i <= x; i ++)
		{
			if(x % i == 0)
			{
				long long l = 1, r = 1e9, mid;
				while(l < r)
				{
					mid = (l + r) / 2;
					if(i * mid - a < 0)
					{
						l = mid + 1;	
					}
					else
					{
						r = mid;	
					} 
				}
			//	cout << l << " " << r << " " << mid << " " << i << "\n";
				mn = min(mn, (l * i) * (l * i + x) / i);
			    l = 1, r = 1e9, mid;
				while(l < r)
				{
					mid = (l + r) / 2;
					if((x / i) * mid - a < 0)
					{
						l = mid + 1;	
					}
					else
					{
						r = mid;	
					} 
				}
			//	cout << l << " " << r << " " << mid << " " << x / i << "\n";
				mn = min(mn, (l * (x / i)) * (l * (x / i) + x) / (x / i));
			}
		}
		cout << mn << "\n";
	}
}
