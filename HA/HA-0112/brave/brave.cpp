#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 50;
int C, T, Q, n, a[N], x[N], b, y, c, vis[N];
map<int, int> mp;
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
//	freopen("brave2.in", "r", stdin);
//	freopen("out.txt", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> C >> T;
	while(T--)
	{
		cin >> n >> Q;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		while(Q--)
		{
			memset(vis, 0, sizeof(vis));
			cin >> b >> y >> c;
			int s = upper_bound(x + 1, x + n + 1, y) - x, p = 1;
			if(s == n + 1)
			{
				cout << b << " ";
				continue;
			}
			while(c > 0)
			{
				if(p == 1)
				{
					for(int i = s; i <= n + 1; i++)
					{
						if(vis[i])
						{
							continue;
						}
						if(c < x[i] - y || i == n + 1)
						{
							c = 0;
							break;
						}
						c -= (x[i] - y);
						y = x[i];
						if(b >= a[i])
						{
							b += a[i];
							vis[i] = 1;
						}
						else{
							s = i - 1;
							p = 0;
							break;
						}
					}
				}
				else{
					for(int i = s; i >= 0; i--)
					{
						if(vis[i])
						{
							continue;
						}
						if(c < y - x[i] || i == 0)
						{
							c = 0;
							break;
						}
						c -= (y - x[i]);
						y = x[i];
						if(b >= a[i])
						{
							b += a[i];
							vis[i] = 1;
						}
						else{
							s = i + 1;
							p = 1;
							break;
						}
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
