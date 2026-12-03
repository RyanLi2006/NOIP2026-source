#include <iostream>
#include <algorithm>
using namespace std;
#define ll long long
int c,t;
ll a,b,ans,cnt;
int gcd(ll a,ll b)
{
	while(b)
	{
		int t = a%b;
		a = b;
		b = t;
	}
	return a;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	
	for (int i = 0; i < t; i++)
	{
		a = b = cnt = 0;
		ans = 1000000000000000000;
		cin >> a >> b;
		if (a < b)
		{
			ll t = a;
			a = b;
			b = t;
		}
		int tt = min(a,(ll)500000);
		if ( a - b == 1)
		{
			ans = a*b;
		}
		
		else for(ll j = 0; j <= tt; j++)
		{
			cnt = (a+j) / gcd(a+j, b+j) * (b+j);
			if ((a+j) % (b+j) == 0)
			{
				cnt = a+j;
				ans = cnt;
				break;
			}
			ans = min(cnt, ans);

		}
		cout << ans << '\n';
	}
	return 0;
}

