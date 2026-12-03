#include<bits/stdc++.h>
using namespace std;
#define ll long long

const ll INF = 1e18;
int c, t;
ll ans, x, a, b, d;

int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a < b) swap(a, b);
		d = a-b, ans = x = INF;
		if(!d)
		{
			printf("%lld\n", a);
			continue;
		}
		if(b <= d)
		{
			for(int i = 1; i*i <= d; i++)
			{
				if(d%i != 0) continue;
				if(i >= b) x = min(x, i-b);
				if(d/i >= b) x = min(x, d/i-b);
			}
			printf("%lld\n", a+x);
			continue;
		}
		x = d-(a%d);
		if(x == d) x = 0;
		ans = (a+x)*(b+x)/d;
		if(d%2 == 0)
		{
			d /= 2;
			x = d-(a%d);
			if(x == d) x = 0;
			ans = min(ans, (a+x)*(b+x)/d);
		}
		printf("%lld\n", ans);
	}
	
	return 0;
}
