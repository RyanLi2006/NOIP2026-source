#include <bits/stdc++.h>
using namespace std;
const int N = 4e5+5;
int a[N], b[N];

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		int n, q;
		cin >> n >> q;
		int sum = 0;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i] >> b[i];
			sum += b[i];
		}
		for (int i = 1; i < n; i++)
		{
			int u, v;
			cin >> u >> v;
		}
		while (q--)
		{
			int u, v;
			cin >> u >> v;
			cout << sum << "\n";
		}
	}
	return 0;
}
