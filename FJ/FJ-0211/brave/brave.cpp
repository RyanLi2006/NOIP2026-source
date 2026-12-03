#include <bits/stdc++.h>
using namespace std;

#define int long long
#define N 500005
int a[N], x[N];

void solve()
{
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	while (q--)
	{
		int b, y, T;
		cin >> b >> y >> T;
		int r = lower_bound(x + 1, x + n + 1, y) - x;
		int l = r - 1;
		bool face = true;
		int cnt = 0;
		while (T > 0) 
		{
			if (face) 
			{
				if (r > n) break;
				int t = x[r] - y;
				if (t > T) break; 
				T -= t;
				y = x[r];
				if (b >= a[r]) 
				{
					b += a[r];
					r++;
					cnt = 0;
				}
				else 
				{
					face = false;
					cnt++;
				}
			}
			else 
			{
				if (l < 1) break;
				int t = y - x[l];
				if (t > T) break; 
				T -= t;
				y = x[l];
				if (b >= a[l]) 
				{
					b += a[l];
					l--;
					cnt = 0;
				}
				else 
				{
					face = true;
					cnt++;
				}
			}
			if (cnt >= 2) break;
		}
		cout << b << " ";
	} 
	cout << "\n";
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}

