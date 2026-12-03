#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int c,t;
struct M
{
	long long g,x;
	bool d;
}a[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		int n,q;
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i].g;
		}
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i].x;
		}
		for (int i = 1;i <= q;i++)
		{
			long long b,y,r;
			cin >> b >> y >> r;
			if (n <= 2000)
			{
				long long z = 1;
				bool f = 1;
				while (a[z].x < y && z <= n)
				{
					z++;
				}
				/*
				if (r < 1000)
				{
					for (int i = 1;i <= r;i++)
					{
						if (f)
						{
							y++;
							if (y == a[z].x && z <= n)
							{
								if (b >= a[z].g)
								{
									if (!a[z].d)
									{
										b += a[z].g;
										a[z].d = 1;
									}
									z++;
								}
								else
								{
									f = 0;
								}
							}
						}
						else
						{
							y--;
							if (y == a[z - 1].x && z > 1)
							{
								if (b >= a[z - 1].g)
								{
									if (!a[z - 1].d)
									{
										b += a[z - 1].g;
										a[z - 1].d = 1;
									}
									z--;
								}
								else
								{
									f = 1;
								}
							}
						}
					}
				}
				else
				{
				*/
					long long l1 = z - 1,r1 = z;
					while (r >= (f ? a[r1].x - y : y - a[l1].x) && !(l1 < 1 && !f) && !(r1 > n && f) && (b >= a[r1].g || b >= a[l1].g))
					{
						//cout << f << " ";
						if (f)
						{
							r -= a[r1].x - y;
							y = a[r1].x;
							if (b >= a[r1].g)
							{
								b += a[r1].g;
								r1++;
							}
							else
							{
								f = 0;
							}
						}
						else
						{
							r -= y - a[l1].x;
							y = a[l1].x;
							if (b >= a[l1].g)
							{
								b += a[l1].g;
								//cout << b << " ";
								l1--;
							}
							else
							{
								f = 1;
							}
						}
					} 
				//}	
				cout << b << " ";
				/*
				for (int i = 1;i <= n;i++)
				{
					a[i].d = 0;
				}
				*/
			}
			else
			{
				long long z = 1;
				while (r - a[z].x + y >= 0 && a[z].g <= b && z <= n)
				{
					r -= a[z].x - y;
					y = a[z].x;
					b += a[z].g;
					z++;
				}
				cout << b << " ";
			}
		}
		cout << endl;
	} 
	return 0;
} 
