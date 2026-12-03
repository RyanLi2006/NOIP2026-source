#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0); 
	int c, t;
	cin >> c >> t;
	while (t --)
	{	
		int n, q; long long a[N], x[N];
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		for (int i = 1; i <= n; i ++) cin >> x[i];
		
		for (int i = 1; i <= q; i ++)	
		{
			long long b, y, r; int turn = 1;
			bool vis[N] = {0};
			
			cin >> b >> y >> r;
			int id = lower_bound(x + 1, x + 1 + n, y) - x;
			r -= (x[id] - y); int pos = id;

			while (r >= 0)
			{
				if (pos < 1) break;
				if (pos > n) break;
				
				if (!vis[pos])
				{
					if (a[pos] <= b)
					{
						b += a[pos];
						vis[pos] = true;
					}
					else turn *= -1;
				}

				pos += turn;
				r -= abs(x[pos] - x[pos - turn]);
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
} 
