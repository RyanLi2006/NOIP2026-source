#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,y,z,ans;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		ans = 1e18;
		cin >> a >> b;
		x = min(a,b);
		y = max(a,b);
		z = y - x;
		if(y % x == 0)
		{
			cout << y;
		}
		else
		{
			for(long long i = 1;i * i <= z;i++)
			{
				if(z % i == 0)
				{
					if(y % i != 0)
					{
						ans = min(ans,(y + i - (y % i)) * (x + i - (y % i)) / i);
					}
					else
					{
						ans = min(ans,y * x / i);
					}
					
					if(y % (z / i) != 0)
					{
						ans = min(ans,(y + (z / i) - (y % (z / i))) * (x + (z / i) - (y % (z / i))) / (z / i));
					}
					else
					{
						ans = min(ans,y * x / (z / i));
					}
				}
			}
			cout << ans;
		}
		cout << '\n';
	}
	return 0;
}
