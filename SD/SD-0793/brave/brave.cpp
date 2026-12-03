#include <bits/stdc++.h>
using namespace std;

#define int long long

int x[514514], a[514514], lst[514514], nxt[514514];

void mian()
{
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) 
	{
		cin >> a[i];
	}
	for (int i = 1; i <= n; i ++) 
	{
		cin >> x[i];
	}
	
	
	x[0] = -2e9; x[n + 1] = 2e9;
	while (q --)
	{
		for (int i = 1; i <= n; i ++) 
		{
			nxt[i] = i + 1;
			lst[i] = i - 1;
		}
		
		int b, y, time, face = 1;
		cin >> b >> y >> time;
		
		for (int i = 1; i <= n; i ++)
		{
			if (x[i - 1] < y && x[i] >= y)
			{
				time -= (x[i] - y);
				y = i; 
				break;
			}
		}
		
		if (time < 0 || y == n + 1) 
		{
			cout << b << " ";
			continue;
		}
	
		
		if (a[y] <= b)
		{
			b += a[y];
			nxt[y - 1] = y + 1;
			lst[y + 1] = y - 1;
		}
		else face = 0;
		
		int sum = 0;
		
		while (1)
		{
			if (face == 1)
			{
			//	cout <<"骑士面朝右方,当前坐标" << y << "下一个目标是" << nxt[y] << endl << "剩余时间：" << time << endl; 
				if (nxt[y] == n + 1 || time < x[nxt[y]] - x[y]) 
				{
					cout << b << " ";
					break;
				}
				else if (a[nxt[y]] <= b)
				{
					int k = nxt[y];
					time -= (x[nxt[y]] - x[y]);
					b += a[nxt[y]];
					nxt[y] = nxt[nxt[y]];
					lst[nxt[y]] = lst[lst[nxt[y]]];
					y = k;
					sum = 0;
				}
				else
				{
					time -= ((x[nxt[y]] - x[y]));
					sum ++;
					y = nxt[y];
					face = 0;
				}
			}
			else 
			{
			//	cout <<"骑士面朝左方，下一个目标是" << lst[y] << endl << "剩余时间：" << time << endl; 
				if (lst[y] == 0 || time < x[y] - x[lst[y]])
				{
					cout << b << " ";
					break;
				}
				else if (a[lst[y]] <= b)
				{
					int k = lst[y];
					time -= (x[y] - x[lst[y]]);
					b += a[lst[y]];
					lst[y] = lst[lst[y]];
					nxt[lst[y]] = nxt[nxt[lst[y]]];
					y = k;
					sum = 0;
				}
				else 
				{
					time -= ((x[y] - x[lst[y]]));
					face = 1;
					y = lst[y];
					sum ++;
				}
			}
			
			if (time < 0 || sum >= 2)
			{
				cout << b << " ";
				break;
			}
		}
	} 
	cout << endl;
	return ;
}

signed main()
{
	
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t --)
	{
		mian();
	}
}
