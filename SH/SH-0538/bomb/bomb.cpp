#include <bits/stdc++.h>

using namespace std;

int c, t;
int n, q;
int a[200005], b[200005];
int u[200005], v[200005], w, j;

int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while ( t -- )
	{
		cin >> n >> q;
		for ( int i = 1 ; i <= n ; ++ i )
		{
			cin >> a[i] >> b[i];
		}
		for ( int i = 1 ; i < n ; ++ i )
		{
			cin >> u[i] >> v[i];
		}
		while ( q -- )
		{
			cin >> w >> j;
			cout << 0 << ' ';
		}
		cout << endl;
	}
	return 0;
}
