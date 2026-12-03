#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 0x3f3f3f3f;
const int N = 1e5 + 10;
int c, t;
int lcf(int x, int y)
{
	int z = __gcd(x, y);
	return z * (x / z) * (y / z);
}
int tar(int x, int y)
{
	int minn = y;
	for(int i = 2;i <= sqrt(y);i ++)
	{
		if(y % i == 0)
		{
			if(x < i)
			{
				return i - x;
			}
			if(x > (y / i)) return minn - x;
			minn = y / i;
		}
	}
	return minn - x;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		int a, b;
		cin >> a >> b;
		int d = abs(a - b);
		if(b > a)
		{
			int k = a;
			a = b;
			b = k;
		}
		int ans;
		if(a % b == 0) ans = a;
		else{
			if(a % d == 0)
			{
				ans = lcf(a, b);
			}
			else if(b < d)
			{
				int x = tar(b, d);
				ans = a + x;
			}
			else
			{
				int x = (a / d + 1) * d - a;
				ans = lcf(a + x, b + x);
			}
		}
		cout << ans << endl;
	}
	return 0;
}

