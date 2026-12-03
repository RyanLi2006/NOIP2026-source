#include <bits/stdc++.h>
using namespace std;
#define int long long 
int c, T;
int gcd(int a, int b)
{
	if (a < b)
		swap(a, b);
	if (b == 0)
		return a;
	return gcd(b, a % b);
}
int lcm(int a, int b)
{
	int g = gcd(a, b);
	return a / g * b;	
}
void solve()
{
	int a, b;
	cin >> a >> b;
	//cout << a << " " << b << "\n";
	if (a < b)
		swap(a, b);
	//cout << a << " " << b << "\n";
	int x = a - b * 2;
	//cout << a + x <<" " <<b + x << "tt\n";
		x = a - b;
		int xx = a - b;
		//cout << x << "\n";
		int ans = lcm(a + x, b + x);
		bool flag = 0;
		for (int i = 1; i * i <= xx; i ++)
		{
			if (xx % i == 0)
			{
				int c = xx / i;
				int d = i;
				int tt = ceil(b * 1.0 / c);
				tt = c * tt - b;
				ans = min(ans, lcm(a + tt, b + tt));
				//cout << tt << " " << ans << "fff\n";
				tt = ceil(b * 1.0 / d);
				tt = d * tt - b;
				ans = min(ans, lcm(a + tt, b + tt));
				//cout << i << " " << x << "\n";
				flag = 1;
				//cout << tt << "ff\n";
			}	
		}
		cout << ans << "\n";
		return ;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w", stdout);
	cin >> c >> T;
	while (T --)
	{
		solve();	
	}	
	return 0;
} 
