#include <bits/stdc++.h>
using namespace std;
#define int long long
int C, T, a, b;
int gcd(int x, int y)
{
	if(x < y) swap(x, y);
	if(x % y == 0) return y;
	else return gcd(y, x % y);
}
int lcm(int x, int y)
{
	int gg = gcd(x, y);
	int res = (x / gg) * (y / gg) * gg;
	return res;
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> C >> T;
	if(C <= 9)
	{
		while(T--)
		{
			cin >> a >> b;
			if(a < b) swap(a, b);
			int c = max(a, b), ans = 1e18;
			for(int i = 0; i <= c; i++)
			{
				int x = a + i, y = b + i;
				ans = min(ans, lcm(x, y));
			}
			cout << ans << "\n";
		}
	}
	else if(C > 9 && C <= 12)
	{
		while(T--)
		{
			cin >> a >> b;
			cout << a * b << "\n";
		}
	}
	else if(C > 12 && C <= 15)
	{
		while(T--)
		{
			cin >> a >> b;
			if(a < b) swap(a, b);
			int c = a - b, ans = 1e18;
			if(a % b == 0) cout << a << "\n";
			else
			{
				for(int i = 0; i <= c; i++)
				{
					int x = a + i, y = b + i;
					ans = min(ans, lcm(x, y));
				}
				cout << ans << "\n";
			}
		}
	}
	else if(C > 15 && C <= 18)
	{
		while(T--)
		{
			// cin >> a >> b;
			// if(a < b) swap(a, b);
			// int c = a - b;
			// if(c == 1) cout << a * b << "\n";
			// else cout << c * 2 << "\n";
			cin >> a >> b;
			if(a < b) swap(a, b);
			int c = a - b, ans = 1e18;
			int ceshi[10];
			ceshi[1] = b - 1, ceshi[2] = a - 1, ceshi[3] = c - 1, ceshi[4] = b - 2, ceshi[5] = a - 2, ceshi[6] = c - 2, ceshi[7] = a, ceshi[8] = b, ceshi[9] = c;
			if(c * 2 > a && c * 2 > b) ans = c * 2;
			if(a % b == 0) cout << a << "\n";
			else if(c == 1) cout << a * b << "\n";
			else
			{
				for(int i = 0; i <= 20000; i++)
				{
					int x = a + i, y = b + i;
					ans = min(ans, lcm(x, y));
				}
				for(int i = 1; i <= 9; i++)
				{
					int x = a + ceshi[i], y = b + ceshi[i];
					if(x > 0 && y > 0) ans = min(ans, lcm(x, y));
				}
				cout << ans << "\n";
			}
		}
	}
	else if(C > 18)
	{
		while(T--)
		{
			cin >> a >> b;
			if(a < b) swap(a, b);
			int c = a - b, ans = 1e18;
			int ceshi[10];
			ceshi[1] = b - 1, ceshi[2] = a - 1, ceshi[3] = c - 1, ceshi[4] = b - 2, ceshi[5] = a - 2, ceshi[6] = c - 2, ceshi[7] = a, ceshi[8] = b, ceshi[9] = c;
			if(a % b == 0) cout << a << "\n";
			else if(c == 1) cout << a * b << "\n";
			else
			{
				for(int i = 0; i <= 20000; i++)
				{
					int x = a + i, y = b + i;
					ans = min(ans, lcm(x, y));
				}
				for(int i = 1; i <= 9; i++)
				{
					int x = a + ceshi[i], y = b + ceshi[i];
					if(x > 0 && y > 0) ans = min(ans, lcm(x, y));
				}
				cout << ans << "\n";
			}
		}
	}
}