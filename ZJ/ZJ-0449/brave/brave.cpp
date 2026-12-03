#include <bits/stdc++.h>
using namespace std;

struct brave
{
	int k,x;
};

brave a[500005];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T--)
	{
		int n,q;
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
			cin >> a[i].k;
		for(int i = 1;i <= n;i++)
			cin >> a[i].x;
		while(q--)
		{
			long long b,y,t;
			cin >> b >> y >> t;
			if(y > a[n].x)
			{
				cout << b << " ";
				continue;
			}
			int l = 1,r = n;
			while(l < r)
			{
				int mid = (l + r) >> 1;
				if(a[mid].x >= y)
					r = mid;
				else
					l = mid + 1;
			}
			l--;
			bool we = true;
			while(we)
			{
				bool ok = false;
				we = false;
				while(b >= a[r].k)
				{
					if(t - a[r].x + y < 0)
					{
						ok = true;
						break;
					}
					t += y - a[r].x;
					y = a[r].x;
					b += a[r++].k;
					if(r > n)
					{
						ok = true;
						break;
					}
				}
				if(ok)
					break;
				t += y - a[r].x;
				y = a[r].x;
				while(b >= a[l].k)
				{
					if(t + a[l].x - y < 0)
					{
						ok = true;
						break;
					}
					t += a[l].x - y;
					y = a[l].x;
					b += a[l--].k;
					we = true;
					if(l < 1)
					{
						ok = true;
						break;
					}
				}
				if(ok)
					break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}