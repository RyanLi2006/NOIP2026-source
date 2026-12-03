#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 5e5 + 10;
int a[N], x[N];
map<int, int> mp;
signed main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);

	int c, T;
	cin >> c >> T;
	while (T--)
	{
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i += 1) cin >> a[i];
		for (int i = 1; i <= n; i += 1) cin >> x[i];

		while (q--)
		{
			int b, y, r; cin >> b >> y >> r;
			if (r <= 1000)
			{
				mp.clear();
				for (int i = 1; i <= n; i += 1) mp[x[i]] = a[i];

				int nw = y, op = 1, num = b;
				while (r--)
				{
					nw += op;
					if (mp[nw] != 0)
					{
						if (num >= mp[nw]) num += mp[nw], mp[nw] = 0;
						else op = 0 - op;
					}
				}

				cout << num << (q == 0 ? "\n" : " ");
			}
			else if (15 <= c and c <= 17)
			{
				int num = b;
				for (int i = 1; i <= n; i += 1)
				{
					if ((x[i] - y) > r) break;
					if (num < a[i]) break;
					num += a[i];
				}
				cout << num << (q == 0 ? "\n" : " ");
			}
		}
	}
	return 0;
}
