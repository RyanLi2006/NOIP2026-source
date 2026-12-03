#include <iostream>
#include <cmath>
using namespace std;
#define int long long

int gcd(int a, int b)
{  
	return (b == 0) ? a : gcd(b, a % b);
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, T; cin >> c >> T;
	while(T--)
	{
		int a, b; cin >> a >> b;
		if(b < a) swap(a, b);
		int d = b - a;
		if(d == 0) { cout << b << '\n'; continue; }
		if(d > 2 * a) // ¿ªÊ¼ÊÔ³ý 
		{
			int sd = sqrt(d);
			int mn = 0x3f3f3f3f3f3f3f3f;
			for(int i = 1; i <= sd; i++)
			{
				if(d % i != 0) continue;
				
				int now = i, k = d / i;
				if(now >= a) mn = min(mn, now * (k + 1));
				swap(now, k);
				if(now >= a) mn = min(mn, now * (k + 1));
			}
			cout << mn << '\n';
		}
		else if(2 * a >= d && d >= a) 
			{ cout << 2 * d << '\n'; continue; }
		else if(d < a)
		{
			int t = (a + d - 1) / d;
			cout << d * t * (t + 1) << '\n';
		}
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
