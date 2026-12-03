#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a, int b) {return (b ? gcd(b, a % b) : a);}
int calc(int b, int g)
{
	if(b % g == 0) return 0;
	return (b / g + 1) * g - b;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, _;
	cin >> c >> _;
	while(_ --)
	{
		int a, b;
		cin >> a >> b;
		if(a > b) swap(a, b);
		int cha = b - a, ans = a / gcd(a, b) * b;
		for(int g = 1; g * g <= cha; g ++)
		{
			if(cha % g != 0) continue;
			int x = calc(b, g);
			ans = min(ans, (a + x) / g * (b + x));
			if(g * g != cha)
			{
				x = calc(b, cha / g);
				ans = min(ans, (a + x) / (cha / g) * (b + x));
			}
		}
		cout << ans << endl;
	}
	return 0;
}
