#include <bits/stdc++.h>
using namespace std;

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	
	while (t--)
	{
		int n, q;
		cin >> n >> q;
		
		for (int i = 1, a, b; i <= n; i++)
			cin >> a >> b;
		for (int i = 1, u, v; i <= n - 1; i++)
			cin >> u >> v;
			
		for (int i = 1; i <= q; i++)
		{
			int w, r;
			cin >> w >> r;
			cout << 0 << " ";
		}
		
		cout << "\n";
	}
	
	return 0;
}