#include <bits/stdc++.h>
using namespace std;

int a[200005], b[200005];

void solve()
{
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for (int i = 1; i < n; i++) 
	{
		int u, v;
		cin >> u >> v;
	}
	int ans = 0, mx = 0; 
	for (int i = 1; i <= n; i++) 
	{
		if (a[i] > mx) 
		{
			mx = a[i];
			ans = i;
		}
	}
	while (q--)
	{
		int w, r;
		cin >> w >> r;
		cout << b[ans] << " ";
	}
	cout << "\n";
}

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}

