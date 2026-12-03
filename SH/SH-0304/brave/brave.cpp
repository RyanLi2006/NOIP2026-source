#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const int N = 5e5+5;
int c,t,n,q;
ll a[N],x[N],b,y,r;

struct point
{
	int left,right;
}e[N];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> c;
	cin >> t;
	while (t--)
	{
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
			for (int i = 1;i <= n;i++)
			{
				e[i].left = i-1;
				e[i].right = i+1;
			}
			int p = 1;
			cin >> b >> y >> r;
			int pos = lower_bound(x+1,x+n+1,y)-x;
			r -= x[pos]-y;
			if (r < 0 || pos > n)
			{
				cout << b << " ";
				continue;
			}
			if (a[pos] > b) p = 0;
			else 
			{
				b += a[pos];
				e[pos-1].right = pos+1,e[pos+1].left = pos-1;
			}
			while (r >= 0)
			{
				if (p) 
				{
					if (a[pos] > b && a[e[pos].right] > b) break;
					r -= x[e[pos].right]-x[pos];
					pos = e[pos].right;
					if (r < 0 || pos > n) break;
					if (a[pos] > b) p = 0;
					else
					{
						b += a[pos];
						e[pos-1].right = e[pos].right,e[pos+1].left = e[pos].left;
					}
				}
				else
				{
					if (a[pos] > b && a[e[pos].right] > b) break;
					r -= x[pos]-x[e[pos].left];
					pos = e[pos].left;
					if (r < 0 || pos < 1) break;
					if (a[pos] > b) p = 1;
					else
					{
						b += a[pos];
						e[pos-1].right = e[pos].right,e[pos+1].left = e[pos].left;
					}
				}
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	
	return 0;
}
