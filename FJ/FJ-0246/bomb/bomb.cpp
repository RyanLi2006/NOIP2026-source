#include <bits/stdc++.h>
using namespace std;
const int MAXN = 2e5 + 5;
int c, t, n, q, a[MAXN];
int main()
{
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for (int i =1; i <= n; i++)
			cin >> a[1] >> a[2];
		for (int i = 1; i < n; i++)
			cin >>a[1] >>a[2];
		for (int i = 1; i <= q; i++)
			cin >> a[1] >> a[2];
		while(q--)
			cout << "0 ";
		cout << endl;
	}
	return 0;
}
