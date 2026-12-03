#include <bits/stdc++.h>
using namespace std;
#define int long long
int x[500010],a[500010],f[500010];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,q;
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
			cin >> a[i];
		for (int j = 1;j <= n;j++)
			cin >> x[j];
		for (int i = 1;i <= n;i++)
			f[i] = 0;
		while(q--)
		{
			int b,y,r;
			cin >> b >> y >> r;
			if(y > x[n])
			{
				cout << b << " ";
				continue;
			}
			int p = upper_bound(x + 1,x + n + 1,y) - x,fc = 1,ls = -1;
			r -= x[p] - y;
			y = p;
			for (;y <= n;y++)
				if(!f[y])
				{
					r -= x[y] - x[p];
					break;
				}
			while(r >= 0)
			{
				if(b >= a[y])
					b += a[y],f[y] = 1;
				else
					fc = -fc;
				if(y + fc > n || y + fc < 1)
					break;
				for (int i = y + fc;i <= n && i >= 1;i += fc)
					if(!f[i])
					{
						if(ls == i)
						{
							y = -1;
							break;
						}
						r -= abs(x[i] - x[y]),ls = y,y = i;
						break;
					}
//				cout << y << " " << r << "\n";
				if(y == -1)
					break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
