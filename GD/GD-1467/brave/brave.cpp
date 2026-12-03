#include <bits/stdc++.h>
using namespace std;

const int N = 1e6;
long long c, t, n, q, a[N], x[N], b, y, R, cur[2];

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t --)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i ++)
		{
			cin >> a[i];
		}
		for(int i = 1; i <= n; i ++)
		{
			cin >> x[i];
		}
		while(q --)
		{
			cin >> b >> y >> R;
			if(y > x[n])
			{
				cout << b << " ";
				continue;
			}
			long long l = 1, r = n, mid;
			while(l < r)
			{
				mid = (l + r) / 2;
				if(x[mid] < y)
				{
					l = mid + 1;
				}
				else
				{
					r = mid;
				}
			}
			cur[0] = l - 1, cur[1] = l;
			int fx = 1;
			while(r > 0)
			{
			//	cerr << R << " " << y << " " << x[cur[fx]] << " " << b << "\n"; 
				if(cur[fx] < 1 || cur[fx] > n)
				{
					break;
				}
				
				if(R < abs(y - x[cur[fx]]))
				{
					break;
				}
				if(b < a[cur[fx]])
				{
					R -= abs(y - x[cur[fx]]);
					y = x[cur[fx]];
					fx ^= 1;
					if(b < a[cur[fx]])
					{
						break;
					}
				}
				else
				{
					R -= abs(y - x[cur[fx]]);
					y = x[cur[fx]];
					b += a[cur[fx]];
					if(fx == 1)
					{
						cur[fx] ++;
					}
					else
					{
						cur[fx] --;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}
