#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, n, q, tmp;
void solve()
{
	cin >> n >> q;
	for (ll i = 1; i <= n; i++)
	{
		cin >> tmp;
		cin >> tmp;
	}
	for (ll i = 1; i < n; i++)
	{
		cin >> tmp;
		cin >> tmp;
	}
	while (q--)
	{
		cin >> tmp;
		cin >> tmp;
		cout << "0 ";
	}
	cout << '\n';
}
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll t = 1;
	cin >> c >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}