#include <bits/stdc++.h>
using namespace std;
#define ll long long


int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin >> T;
	cin >> T;
	while (T--)
	{
		ll a,b;
		cin >> a >> b;
		if (a < b) swap(a,b);
		int cha = a - b;
		ll ans = -1;
		if (b <= cha) ans = cha * 2;
		if (a == b)
		{
			cout << a << '\n';
		}
		else if (b == 1) cout << a << '\n';
		else if (cha == 1)
		{
			cout << a * b << '\n';
		}
		else
		{
			if (ans == -1) ans = a * b / __gcd(a,b);
			else ans = min(ans,a * b / __gcd(a,b));
			for (int i = 0;i <= min(1000000,cha);i++)
			{
				ans = min(ans,(a + i) / __gcd(a + i,b + i) * (b + i));
			}
			cout << ans << '\n';
		}
	}
	return 0;
}
