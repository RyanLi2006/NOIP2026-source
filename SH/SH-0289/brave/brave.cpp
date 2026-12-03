#include <bits/stdc++.h>
using namespace std;
#define intl long long
int c, t;
intl n, q, b, y, r, a[500010], x[500010], s[500010];
bool vis[500010], beaten[500010]; 
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.sync_with_stdio(0);
	cout.sync_with_stdio(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; ++i)
		{
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		for(int i = 1; i <= n; ++i)
		{
			cin >> x[i];
		}
		while(q--)
		{
			memset(vis, 0, sizeof(vis));
			memset(beaten, 0, sizeof(beaten));
			cin >> b >> y >> r;
			auto cur = lower_bound(x + 1, x + n + 1, y) - x;
			if(cur == n + 1)
			{
				cout << b << ' ';
				continue;
			}
			r -= abs(x[cur] - y);
			bool front = true;
			while(r >= 0)
			{
				y = x[cur];
				if(b < a[cur])
				{
					if(vis[cur]) break;
					front = !front;
				}
				else if(!beaten[cur])
				{
					b += a[cur];
					beaten[cur] = true;
				}
				vis[cur] = true;
				if(front)
				{
					if(++cur == n + 1) break;
				}
				else
				{
					if(--cur == 0) break;
				}
				r -= abs(x[cur] - y);
			}
			cout << b << ' ';
 		}
 		cout << '\n';
	}
	return 0;
}
