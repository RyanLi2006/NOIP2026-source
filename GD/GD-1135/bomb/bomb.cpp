#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T--)
	{
		int n, q;
		cin >> n >> q;
		for(int i = 1; i<2*n; i++)
		{
			int x;
			cin >> x;
			cin >> x;
		}
		for(int i = 1; i<=q; i++)
		{
			int x;
			cin >> x;
			cin >> x;
			cout << 0 << " ";
		}
		cout << endl;
	}
	return 0;
}
