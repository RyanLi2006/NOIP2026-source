#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pii pair<int, int>
#define fi first
#define se second
int a, b;
int calc(int g)
{
	int x = (g - a % g) % g;
	int res = (a + x) * (b + x) / g;
	if (res > 1e18) return 2e18;
	return res;
}
void solve()
{
	cin >> a >> b;
	if (a < b) swap(a, b);
	int ans = a * b / __gcd(a, b);
	for (int i = 1; i * i <= a - b; ++i)
	{
		if ((a - b) % i != 0) continue;
		ans = min(ans, calc(i));
		if ((a - b) / i != i) ans = min(ans, calc((a - b) / i));
	}
	cout << ans << '\n';
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int cid, T;
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}
