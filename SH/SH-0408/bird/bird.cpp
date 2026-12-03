#include <bits/stdc++.h>
using namespace std;
#define ll long long
void solve()
{
	int n, m;
	cin >> n >> m;
	ll ans = 0;
	ll tmp = 1, x;
	for (int i = 1; i <= n; i++)
	{
		cin >> x;
		tmp = tmp * p % 1000000007;
		ans += tmp;
	}
	cout << ans << "\n";
	return;
} 

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0; 
}
