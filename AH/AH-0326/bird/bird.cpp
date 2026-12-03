#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a[1000005], x[1000005], sum[1000005], pg[1000005];
void solve()
{
    int n, q, g = 1, ans = 1, gh = 1; cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i];
    for (int i = 1; i <= n; ++i)
    {
		g = 1ll * g * q % 1000000007;
		ans = (1ll * ans + g) % 1000000007;
	}
	for (int i = 1; i <= n; ++i)
		gh = 1ll * ans * gh % 1000000007;
	cout << gh << "\n";
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--) solve();
    return 0;
}

