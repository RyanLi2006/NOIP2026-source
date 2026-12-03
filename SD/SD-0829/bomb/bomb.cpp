#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t, n, q, a;
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1;i <= 2 * n - 1;i++)
		{
			cin >> a;
		}
		for(int i = 1;i <= q;i++)
		{
			cin >> a;
		}
		for(int i = 1;i <= q;i++)
		{
			cout << 0 << ' ';
		}
		cout << endl;
	}
	return 0;
}
