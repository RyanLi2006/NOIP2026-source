#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;

int c, T, n, q, a[N], x[N];
bool vis[N];

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--)
	{
		memset(a, 0, sizeof(a));
		memset(x, 0, sizeof(x));
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i]; 
		while(q--)
		{
			memset(vis, 0, sizeof(vis));
			int z = 1, flag = 0; 
			int b, y, t;
			cin >> b >> y >> t;
			if(y > a[n])
			{
				cout << b << " ";
				continue;
			}
			int l = 1, r = n;
			while(l < r)
			{
				int mid = l + r >> 1;
				if(y < x[mid]) r = mid;
				else l = mid + 1;
			}
			if(a[l] > b && a[l - 1] > b)
			{
				cout << b << " ";
				continue;
			}
			if(b >= a[l])
			{
				b += a[l];
				y = l;
			}
			else
			{
				b += a[l - 1];
				y = l - 1;
				z = 2;
			}
			vis[y] = 1;
			t = min(n, t);
			t--;
			while(t > 0)
			{
				t--;
				int i;
				if(z = 1)
				{
					for(i = y + 1; ;i++) if(!vis[i] && a[i] != 0) break; 
					if(b >= a[i])
					{
						b += a[i];
						y = i;
					}
					else
					{
						for(int i = y - 1; ;i--) if(!vis[i] && a[i] != 0) break;
						if(b >= a[i])
						{
							z = 2;
							b += a[i];
							y = i;
						}
					}
					vis[y] = 1;
					if(y != i)
					{
						flag = 1;
						cout << b << " ";
						break;
					}
				}
				else
				{
					for(int i = y - 1; ;i--) if(!vis[i] && a[i] != 0) break;  
					if(b >= a[i])
					{
						b += a[i];
						y = i;
					}
					else
					{
						for(i = y + 1; ;i++) if(!vis[i] && a[i] != 0) break;
						if(b >= a[i])
						{
							z = 1;
							b += a[i];
							y = i;
						}
					}
					vis[y] = 1;
					if(y != i)
					{
						cout << b << " ";
						flag = 1;
						break;
					}
				}
			}
			if(!flag)
			{
				cout << b << " ";
			}
		}
		cout << '\n';
	}
	return 0;
}
