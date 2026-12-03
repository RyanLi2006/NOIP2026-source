#include<bits/stdc++.h>
#define int long long
#define INF 2147483647
#define vc vector
#define endl "\n"
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;

//constexpr int N = 

int Case, T, a, b;
vc<int> c;


int gcd(int x, int y)
{
	if (!y) return x;
	return gcd(y, x % y);
}

void solve()
{
	cin >> a >> b;
	if (a > b) swap(a, b);
	int d = b - a;
	if (d == 0)
	{
		cout << a << endl;
		return ;
	}
	if (b % d == 0)
	{
		cout << a * b / gcd(a, b) << endl;
		return ;
	}
	else 
	{
		int k = b / d + 1, x = k * d - b, ans = (a + x) * (b + x) / gcd(d, b + x);
		c.clear();
		for (int i = 1; i <= sqrt(d); i++)
		{
			if (d % i == 0)
			{
				if (d != i * i) 
				{
					c.push_back(i);
					c.push_back(d / i);
				}
				else c.push_back(i);
			}
		}
		sort(c.begin(), c.end());
		for (auto i : c)
		{
			if (d / i >= a)
			{
//				x = min(x, d / i - a);
				x = d / i - a;
				ans = (ans, (a + x) * (b + x) / gcd(d, a + x));
			}
			else break;
		}
		cout << ans << endl;
		return ;
	}
}

signed main()
{
	IOS;
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> Case >> T;
	while (T--)
	{
		solve();
	}
	return 0;
}