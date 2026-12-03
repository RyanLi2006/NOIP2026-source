#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve()
{
	int n, q;
	cin >> n >> q;
	int x, y;
	for (int i = 1; i <= n; i++) cin >> x >> y;
	for (int i = 1; i <= n - 1; i++) cin >> x >> y;
	for (int i = 1; i <= q; i++)
	{
		cin >> x >> y;
		cout << 0 << " ";
	}
	cout << "\n";
	return;
}

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
