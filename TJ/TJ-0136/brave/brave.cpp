#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500005],o[500005];
int x[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
		{
			cin >> o[i];
		}
		for (int i = 1;i <= n;i++)
		{
			cin >> x[i];
		}
		while (q--)
		{
			for (int i = 1;i <= n;i++) a[i] = o[i];
			int b,y,r;
			cin >> b >> y >> r;
			if (y > x[n]) 
			{
				cout << b << ' ';
				continue;
			}
			//int pos = r;
			int dir = 1;
			map<pair<int,int>,int> m;
			bool f = false;
			x[0] = -1e9;
			for (int i = 1;i <= n;i++)
			{
				if (x[i-1]<=y&&x[i]>=y)
				{
					f = true;
					r -= (x[i]-y);
					y = x[i];
					int ind = i;
					if (r < 0)
					{
						cout << b << ' ';
						break;
					}
					if (b >= a[i]) 
					{
						b += a[i];
						a[i] = -1;
					} 
					else dir = 0;
					m[{dir,b}]++;
					while (true)
					{
						//cout << dir << ' ' << b << ' ' << y << "\n";
						if (m[{dir,b}] == 2)
						{
							break;
						}
						if (dir)
						{
							ind++;
							if (ind>n)
							{
								break;
							}	
							r -= (x[ind]-y);
							if (r < 0) //Ã»×ßµ½ 
							{
								break;
							}
							y = x[ind];
							if (b >= a[ind])
							{
								if (a[ind]>0) 
								{
									b += a[ind];
									a[ind] = -1;
								}
							}
							else dir = 0;
							m[{dir,b}]++;
						}
						else
						{
							ind--;
							if (ind < 1)
							{
								break;
							}
							r -= (y-x[ind]);
							if (r < 0)
							{
								break;
							}
							y = x[ind];
							if (b >= a[ind])
							{
								if (a[ind] > 0)
								{
									b += a[ind];
									a[ind] = -1;
								}
							}
							else dir = 1;
							m[{dir,b}]++;
						}
					} 
				}
				//if (f) cout << 
				if (f)
				{
					cout << b << " ";
					break;
				}
				
			}
		}
		cout << "\n";
	}
}
