#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

int a[5005], mi[5005];

int main()
{
	freopen ("bomb.in", "r", stdin);
	freopen ("bomb.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int c, T;
	cin >> c >> T;
	
	while (T--)
	{
		int n, q;
		cin >> n >> q;
		for (int i = 1; i < q; i++)
			cout << n / 2 << " ";
		cout << "0\n";
	}
	return 0;
}
