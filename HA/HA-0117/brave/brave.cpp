#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2e6 + 10;
int c, t;
int n, q;
ll a[500010], x[500010], val[N], vis[500010];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0); 
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--)
	{
		memset(a, 0, sizeof a);
		memset(x, 0, sizeof x);
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
		{
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++)
		{
			cin >> x[i];
		}
		for(int i = 1; i <= q; i++)
		{
			memset(vis, 0, sizeof vis);
			ll b, y, r, nu = 0, vs = 0;
			cin >> b >> y >> r;
			ll p = 0;
			for(int j = 1; j <= n; j++)
			{
				if(x[j] >= y)
				{
					p = j;
					break;
				}
			}
			ll pl = x[p];
			ll g = 1;
			while(r > 0)
			{
//				cout << r << endl;
				if(p < 1 || p > n)
				break;
				ll js = abs(x[p] - y);
				if(js > r || nu >= n || vs >= 2)
				{
					break;
				}
				r -= js;
				if(a[p] > b)
				{
					g = -g; 
					vs++;
				}
				else
				{
					if(vis[p] == 0)
					{
						b += a[p];
						vis[p] = 1;
						nu++;
						vs = 0;
					}
				}
				y = x[p];
				p += g;
			}
			cout << b;
			if(i != n)
			cout << " ";
		}
		cout << "\n";
	}
	return 0; 
 } 
