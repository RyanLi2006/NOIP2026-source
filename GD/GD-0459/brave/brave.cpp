#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
int x[N], a[N];
bool vis[N];

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int C, T;
	cin >> C >> T;
	while (T--)
	{
		int n, q, b, y, r;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		
		while (q--)
		{
			cin >> b >> y >> r;
			int now = upper_bound(x + 1, x + n + 1, y) - x, dir = 1; 
			if (now > n || x[now] - y > r)
			{
				cout << b << " ";
				continue;
			}
			
			for (int i = 1; i <= n; i++) vis[i] = false;
			int lst = y;
			while (r >= 0 && now >= 1 && now <= n)
			{
				if (dir == 1)
				{
					while (now <= n)
					{
						int dt = abs(x[now] - lst);
						if (dt > r)
						{
							r = -1; 
							break;
						}
						r -= dt;
						lst = x[now];
						
						if (b >= a[now] && !vis[now])
						{
							b += a[now];
							vis[now] = true;
							now++;
						}
						else
						{
							if (vis[now])
							{
								now++; 
								continue;
							}
							dir = -1;
							now--;
							break; 
						}
					}
				}
				else
				{
					while (now >= 1)
					{
						int dt = abs(x[now] - lst);
						if (dt > r)
						{
							r = -1;
							break;
						}
						r -= dt;
						lst = x[now];
						
						if (b >= a[now] && !vis[now])
						{
							b += a[now];
							vis[now] = true;
							now--;
						}
						else
						{
							if (vis[now])
							{
								now--;
								continue;  
							}
							dir = 1; 
							now++;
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
