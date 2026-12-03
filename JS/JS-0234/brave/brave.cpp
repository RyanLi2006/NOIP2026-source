#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 10;
int C, T;
int n, q, b, y, r;
int a[N], x[N];
bool vis[N];
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> C >> T;
	if(C <= 100)
	{
		while(T--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		while(q--)
		{
			for(int i = 0; i <= n; i++) vis[i] = 0;
			cin >> b >> y >> r;
			int now = 0, st = 1, op = 1, flag = 0;
			if(y < x[1]) now = 1;
			else if(y > x[n])
			{
				now = n + 1;
				op = 0;
				//cout << "keyi";
			}
			else
			{
				for(int i = 2; i <= n; i++)
				{
					if(y < x[i])
					{
						now = i;
						break;
					}
				}
			}
			cout << now << " ";
			while(r >= 0 && op == 1)
			{
				if(flag >= 3) break;
				//cout << flag << " ";
				if(st == 1)
				{
					r -= x[now] - y;
					if(r < 0) break;
					y = x[now];
					if(vis[now] == 0)
					{
						if(b >= a[now]) 
						{
							flag = 0;
							b += a[now];
							vis[now] = 1;
							now++;
							if(now > n) break;
						}
						else if(b < a[now]) 
						{
							flag++;
							
							st = -1;
							now--;
							//cout << flag << " " << "ceshi11" << " " << now << " " << st << " " << y << " " << b << " ";
							if(now < 1) break;
						}
					}
					else 
					{
						now++;
						if(now > n) break;
					}
				}
				else if(st == -1)
				{
					//cout << "ceshi333" << "\n";
					r -= y - x[now];
					if(r < 0) break;
					y = x[now];
					//cout << "ceshi333" << " " << y << "\n";
					if(vis[now] == 0)
					{
						//cout << "YES";
						if(b >= a[now])
						{
							flag = 0;
							b += a[now];
							vis[now] = 1;
							now--;
							if(now < 1) break;
						}
						else if(b < a[now])
						{
							flag++;
							st = 1;
							now++;
							//cout << flag << " " << "ceshi22" << now;
							if(now > n) break;
						}
						else 
						{
							now--;
							if(now < 1) break;
						}
					}
					
				}
			}
			if(q != 0) cout << b << " ";
			else cout << b << "\n";
		}
	}
	}
	// else if(C >= 15 && C <= 17)
	// {
	// 	while(T--)
	// 	{
	// 		cin >> n >> q;
	// 		for(int i = 1; i <= n; i++) cin >> a[i];
	// 		for(int i = 1; i <= n; i++) cin >> x[i];
	// 		while(q--)
	// 		{
	// 			//for(int i = 0; i <= n; i++) vis[i] = 0;
	// 			cin >> b >> y >> r;
	// 			if(q != 0) cout << b << " ";
	// 			else cout << b << "\n";
	// 		}
	// 	}
	// }
}
// 0 2
// 5 2
// 1 1 1 1 1
// 1 2 3 4 5
// 1 0 2
// 1 6 100
// 6 4
// 5 6 8 5 7 1
// -5 -2 1 4 7 9
// 6 0 10
// 11 8 100
// 100 2 1
// 4 5 1000000000000000
