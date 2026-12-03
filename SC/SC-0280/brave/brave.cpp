#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e5+5;
int a[maxn],x[maxn];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
	while (t--)
	{
		int n,q;
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		for (int i = 1;i <= n;i++)
		{
			cin >> x[i];
		}
		while (q--)
		{
			int b,y,r,p = 1;
			cin >> b >> y >> r;
			int h = upper_bound(x+1,x+n+1,y)-x;
			int f = upper_bound(x+1,x+n+1,y)-x-1;
			while (r--)
			{
				y += p;
				if (x[h] == y)
				{
					if (b >= a[h])
					{
						b += a[h];
						h++;
					}
					else p = -p;
				}
				else if (x[f] == y)
				{
					if (b >= a[t])
					{
						b += a[t];
						t--;
					}
					else p = -p;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}