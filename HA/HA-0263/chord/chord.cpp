#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a, int b)
{
	return b == 0 ? a : gcd(b, a % b);
}
int lcm(int a, int b)
{
	return a / gcd(a, b) * b;
}
void solve()
{
	int a, b;
	cin >> a >> b;
	if (a > b) {
		swap(a, b);
	}
	if (a == b) {
		cout << a << '\n';
		return;
	}
	int ans = lcm(a, b);
	if (b - a < a) {
		int p = (b - a) - (a % (b - a));
		ans = min(ans, lcm(a + p, b + p));
	} else {
		for (int i = 1; i * i <= b - a; ++i) {
			if ((b - a) % i) {
				continue;
			}
			int tp = i;
			if (tp >= a) {
				ans = min(ans, lcm(tp, b + tp - a));
			}
			tp = (b - a) / i;
			if (tp >= a) {
				ans = min(ans, lcm(tp, b + tp - a));
			}
		}
	}
	cout << ans << '\n';
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}