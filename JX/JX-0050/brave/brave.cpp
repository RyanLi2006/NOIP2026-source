#include <bits/stdc++.h>
#define int long long
using namespace std;

vector<int> a, x;

void init(int n)
{
	a.assign(n, 0);
	x.assign(n, 0);
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int c, t; cin >> c >> t;
	while (t--)
	{
		int n, q; cin >> n >> q; init(n);
		for (int i = 0; i < n; i++) cin >> a[i];
		for (int i = 0; i < n; i++) cin >> x[i];
		while (q--)
		{
			int b, y, r; cin >> b >> y >> r;
			int L = lower_bound(x.begin(), x.end(), y) - x.begin() - 1;
			int R = upper_bound(x.begin(), x.end(), y) - x.begin();
			//cout << L << " " << R << "\n";
			int cur = 0; // 0 = Rignt
			while (1)
			{
				int dL = y - x[L], dR = x[R] - y;
				if (a[L] > b && a[R] > b) break;
				if (cur == 0)
				{
					if (r < dR) break;
					if (R >= n) break;
					if (b >= a[R]) { y = x[R]; b += a[R]; R++; }
					else { cur = 1; y = x[R]; }
					r -= dR;
				}
				else
				{
					if (r < dL) break;
					if (L <= -1) break;
					if (b >= a[L]) { y = x[L]; b += a[L]; L--; }
					else { cur = 0; y = x[L]; }
					r -= dL;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	
	return 0;
}
