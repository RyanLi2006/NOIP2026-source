#include <bits/stdc++.h>
using namespace std;

int a, b, c, t, y;
long long ans;
long long calc(int x)
{
	if(b % x == 0) return ans / x;
	int ls = b / x + 1;
	return 1ll * ls * (ls * x + y);
}
int gcd(int w, int e)
{
	if(w < e) swap(w, e);
	while(e)
	{
		int tmp = w % e;
		w = e;
		e = tmp;
	}
	return w;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		if(0) break;
		cin >> a >> b;
		ans = 1ll * a * b / gcd(a, b);
		if(a < b) swap(a, b);
		y = a - b;
		if(c >= 10 && c <= 12)
		{
			cout << ans << "\n";
			continue;
		}
		if(c >= 16 && c <= 18)
		{
			if(b % y == 0)
			{
				cout << ans / y << "\n";
				continue;
			}
			int ls = b / y + 1;
			cout << min(ans, 1ll * ls * (ls + 1) * y) << "\n";
			continue;
		}
//		if(c < 19)
		if(1)
		{
			for(int x = 2;x <= y;x++)
			{
				if(y % x) continue;
				ans = min(ans, calc(x));
			}
			cout << ans << "\n";
			continue;
		}
		
	}
//	cout << gcd(c, t);
	return 0;
 } 
