#include <bits/stdc++.h>
using namespace std;
const long long inf = (1ll << 60);
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T,C;
	long long a,b,x,t,ans,ad;
	cin >> C >> T;
	while (T--)
	{
		ans = -1;
		cin >> a >> b;
		if (a > b) swap(a,b);//a <= b
		x = b - a;
		if (a == b)
		{
			ans = b;
		}
		else if (2 * a <= b)
		{
			t = inf;
			for (long long i = 1; i * i <= x; i++)
			{
				if (x % i == 0)
				{
					if (x / i >= a) t = min(t,x / i);
					if (i >= a) t = min(t,i);
				}
			}
			ans = 1ll * t * (t + x) / __gcd(t,t + x);
		}
		else
		{
			ad = ((-a % x) + x) % x;
			ans = 1ll * (a + ad) * (b + ad) / __gcd(a + ad,b + ad);
		}
		cout << ans << '\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
