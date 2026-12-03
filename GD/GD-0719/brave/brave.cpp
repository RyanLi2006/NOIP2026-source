#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
using ll = long long;
const int N = 5e5 + 10;
ll c,t,n,q,a[N],x[N],mlim[N];
ll s[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	mlim[0] = -1e9;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
			mlim[i] = max(mlim[i - 1],a[i] - s[i - 1]);
		}
		for(int i = 1;i <= n;i++)
			cin >> x[i];
		for(int i = 1;i <= q;i++)
		{
			ll b,y,r;
			int d = 1;
			cin >> b >> y >> r;
			if(y > x[n])
			{
				cout << b << ' ';
				continue;
			}
			if(y < x[1])
			{
				if(b >= mlim[n])
				{
					if(y + r >= x[n])
						cout << b + s[n] << ' ';
					else
					{
						int rr = lower_bound(x + 1,x + n + 1,y + r) - x;
						if(y + r == x[rr])
							cout << b + s[rr] << ' ';
						else
							cout << b + s[rr - 1] << ' ';
					}
				}
				else
				{
					int pos = lower_bound(mlim + 1,mlim + n + 1,b) - mlim;
					if(b + s[pos - 1] == a[pos])
					{
						if(y + r >= x[pos])
							cout << b + s[pos] << ' ';
						else
						{
							int rr = lower_bound(x + 1,x + pos + 1,y + r) - x;
							if(y + r == x[rr])
								cout << b + s[rr] << ' ';
							else
								cout << b + s[rr - 1] << ' ';
						}
					}
					else
					{
						pos--;
						if(y + r >= x[pos])
							cout << b + s[pos] << ' ';
						else
						{
							int rr = lower_bound(x + 1,x + pos + 1,y + r) - x;
							if(y + r == x[rr])
								cout << b + s[rr] << ' ';
							else
								cout << b + s[rr - 1] << ' ';
						}
					}
				}
				continue;
			}
			int pl = upper_bound(x + 1,x + n + 1,y) - x - 1,pr = upper_bound(x + 1,x + n + 1,y) - x;
			while(r > 0)
			{
				if(d == 1)
				{
					if(r >= x[pr] - y)
					{
						r -= (x[pr] - y);
						y = x[pr];
						if(b >= a[pr] && pr < n)
						{
							b += a[pr];
							pr++;
						}
						if(pr == n)
							break;
						if(b < a[pr])
							d = 0;
					}
					else
						break;
				}
				else
				{
					if(r >= y - x[pl])
					{
						r -= (y - x[pl]);
						y = x[pl];
						if(b >= a[pl] && pl > 1)
						{
							b += a[pl];
							pl--;
						}
						if(pr == 1)
							break;
						if(b < a[pl])
							d = 1;
					}
					else
						break;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
