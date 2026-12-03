#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int c , t , n , q;
long long int a[500005] , x[500005];
long long int b , y , r , m , p;
int main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	cin >> c >> t;
	for(int i = 1;i <= t;i++)
	{
		cin >> n >> q;
		for(int j = 1;j <= n;j++)
		{
			cin >> a[j];
		}
		for(int j = 1;j <= n;j++)
		{
			cin >> x[j];
		}
		for(int j = 1;j <= q;j++)
		{
			cin >> b >> y >> r;
			if(y > x[n])
			{
				cout << b << " ";
				continue;
			}
			else
			{
				m = 1;
			}
			for(int k = 1;k < n;k++)
			{
				if(y > x[k] && y < x[k + 1])
				{
					p = k + 1;
				}
			}
			if(abs(y - x[p]) > r)
			{
				cout << b << " " ;
				continue;
			}
			while(r > 0)
			{
				r = r - abs(y - x[p]);
				y = x[p];
				if(b >= a[p])
			    {
			    	b += a[p];
			    	a[p] = 0;
				}
				else
				{
					m = m * (-1);
				}
				p = p + m;
				if(p == n + 1 || p == -1 || (b < a[p - m] && b < a[p]))
			    {
			    	break;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}