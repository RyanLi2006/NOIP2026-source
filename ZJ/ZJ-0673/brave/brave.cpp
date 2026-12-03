#include<bits/stdc++.h>
using namespace std;

const int N = 5e5 + 10;
int c, t;
int n, q;
int a[N], x[N];
bool st[N];

int find(int d, int y) 
{
	int id = 1;
	if(y < x[1] && d == 1) return id;
	for(int i = 1; i <= n; i ++)
		if(x[i] < y && y < x[i + 1]) id = i;
	if(d == -1) return id;
	else return id + 1;
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t --)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i ++) cin >> a[i];
		for(int i = 1; i <= n; i ++) cin >> x[i];
		while(q --)
		{
			memset(st, 0, sizeof st);
			int b, y, r;
			cin >> b >> y >> r;
			int ans = b, d = 1, id = find(d, y);
			if(y > x[n] || (b < a[id - 1] && b < a[id]))
			{
				cout << b << " ";
				continue;
			}
			for(int i = 1; i <= r; i ++)
			{
				y += d;
				if((y > x[n] && d == 1) || (y < x[1] && d == -1)) break;
				if(y != x[id] || (y == x[id] && st[id])) continue;
				if(y == x[id] && !st[id])
				{
					if(ans >= a[id])
					{
						ans += a[id];
						st[id] = true;
					}
					else d *= -1;
					id += d;
				}
			}
			cout << ans << " ";
		}
		puts("");
	}
	return 0;
}
