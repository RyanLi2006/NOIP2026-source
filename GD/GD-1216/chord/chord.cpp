#include <bits/stdc++.h>
#define int long long
using namespace std;
#define Tie cin.tie(0)->sync_with_stdio(0)
#define rep(i, a, b) for(int i = a; i <= b; ++i)
#define ref(i, a, b) for(int i = a; i >= b; --i)
#define rek(i, a, b) for(int i = a; i < b; ++i)
const int N = 2e5 + 5;
int Tid, T, n, m, ans;
int lcm(int x, int y)
{
	return x / __gcd(x, y) * y;
}
void solve()
{
	cin >> n >> m;
	if (n == m)
		cout << n << '\n';
	else
	{
		ans = lcm(n, m);
		if (n > m)
			swap(n, m);
		int mt = m - n;
		rep(t, 1, sqrt(mt))
		{
			if (mt % t == 0)
			{
				int tt = n % t;
				if(tt == 0)
					tt = t;
				int x = t - tt;
				ans = min(ans, lcm(n + x, m + x));
				if (t * t != mt)
				{
					int xt = mt / t;
					int ttt = n % xt;
					if(ttt == 0)
						ttt = xt;
					x = xt - ttt;
					ans = min(ans, lcm(n + x, m + x));
				}
			}
		}
		cout << ans << '\n';
	}
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	Tie, cin >> Tid >> T;
	while (T--)
		solve();
	return 0; 
}
