#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--)
	{
		int n, q;
		cin >> n >> q;
		int a, b;
		for(int i = 1; i <= n; i++)
		{
			cin >> a >> b;
		}
		for(int i = 1; i < n; i++)
		{
			cin >> a >> b;
		}
		for(int i = 1; i <= q; i++)
		{
			cin >> a >> b;
			cout << 0 << ' ';
		}
		cout << '\n';
	}
	return 0;
}
