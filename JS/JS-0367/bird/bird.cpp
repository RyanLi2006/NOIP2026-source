#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 1e9 + 7;

int a[5005], mi[5005];

signed main()
{
	freopen ("bird.in", "r", stdin);
	freopen ("bird.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int c, T;
	cin >> c >> T;
	
	while (T--)
	{
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		mi[0] = 1;
		for (int i = 1; i <= n + 2; i++)
			mi[i] = q * mi[i - 1] % mod;
		if (n == 1)
		{
			if (a[1] == 0)
				cout << mi[1] + 1 << "\n";
			else if (a[1] == 1)
				cout << mi[1] << "\n";
			else 
				cout << "0\n";
		}
		cout << (mi[n + 1] + mod - n * (n - 1) % mod * 500000004 % mod) % mod << "\n";
	}
	return 0;
}
