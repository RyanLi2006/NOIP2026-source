#include<bits/stdc++.h>
# define int long long
# define rep(i, j, k) for (int i = j; i <= k; ++i)
# define per(i, j, k) for (int i = j; i >= k; --i)
using namespace std;

int c, T, a, b;
int deal(int a, int b, int x){return ((a - 1) / x + 1) * ((b - 1) / x + 1) * x;}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		cin >> a >> b;
		if (a == b) {cout << a << '\n'; continue;}
		int x = abs(a - b), ans = a * b;
		for (int i = 1; i * i <= x; ++i) if (x % i == 0) ans = min(ans, min(deal(a, b, i), deal(a, b, x / i)));
		cout << ans << '\n';
	}
	return 0; 
}
