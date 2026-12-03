#include <bits/stdc++.h>

using namespace std;

const int N = 2e5 + 10;

typedef long long LL;

int n, q;
int a[N], x[N];

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	int c, T;
	cin >> c >> T;
	
	while (T -- )
	{
		cin >> n >> q;
		
		for (int i = 1; i <= n; i ++ )
			cin >> a[i];
		
		for (int i = 1; i <= n; i ++ )
			cin >> x[i];
		
		while (q -- )
		{
			LL b, y, r;
			cin >> b >> y >> r;
			
			int pos = lower_bound(x + 1, x + n + 1, y) - x;
			int sign = 1;
			int last = y;
			
			while (r >= 0)
			{
				if (sign == 1)
				{
					for (int i = pos; i <= n; i ++ )
					{
						if (b >= a[i])
						{
							r -= x[i] - last;
							if (r < 0)
								break;
							b += a[i];
							last = x[i];
						}
						else
						{
							sign *= -1;
							r -= x[i] - last;
							last = x[i];
							break;
						}
					}
				}
				else
				{
					for (int i = pos; i >= 1; i -- )
					{
						if (b >= a[i])
						{
							r -= last - x[i];
							if (r < 0)
								break;
							b += a[i];
							last = x[i];
						}
						else
						{
							sign *= -1;
							r -= last - x[i];
							if (r < 0)
								break;
							last = x[i];
							break;
						}
					}
				}
				
				int p = lower_bound(x + 1, x + n + 1, last) - x;
				
				if (sign == 1)
					pos = p + 1;
				else
					pos = p - 1;
				
				if (pos > n && sign == 1)
					break;
				
				if (pos < 1 && sign == -1)
					break;
			}
			
			cout << b << ' ';
		}
		
		cout << '\n';
	}
	
	return 0;
}