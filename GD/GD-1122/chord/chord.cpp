#include<iostream>
using namespace std;
using ll = long long;
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ll q, x, y, t, i, ans;
	cin >> q >> q;
	while(q--)
	{
		cin >> x >> y;
		if(x == y)
		{
			cout << x << endl;
			continue;
		}
		if(x < y)
			swap(x, y);
		ans = 9e18;
		for(i = 1; i * i <= x-y; i++)
		{
			if((x - y) % i == 0)
			{
				t = ((y - 1) / i + 1) * i - y;
				ans = min(ans, (y + t) / i * (x + t));
				if(i * i != (x - y))
				{
					t = ((y - 1) / ((x - y) / i) + 1) * ((x - y) / i) - y;
					ans = min(ans, (y + t) / ((x - y) / i) * (x + t));
				}
			}
		}
		cout << ans << endl;
	}
	return 0;
}
