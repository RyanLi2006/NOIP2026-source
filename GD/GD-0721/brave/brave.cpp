#include <bits/stdc++.h>
using namespace std;
struct N
{
	long long a,x;
}a[500003];
int c,t;
long long n,q,ans,r,b,y;
bool f;
long long mid1(long long x)
{
	long long l = 0,r = n + 1,mid;
	while(l < r)
	{
		mid = (l + r) / 2;
		if(a[mid].x > x)
		{
			r = mid;
		}
		else
		{
			l = mid + 1;
		}
	}
	return l;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i].a;
		}
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i].x;
		}
		a[n + 1].x = 1e17;
		a[n + 1].a = 0;
		a[0].x = -1e17;
		a[0].a = 0;
		long long cntl,cntr;		
		for(int i = 1;i <= q;i++)
		{
			cin >> b >> y >> r;
			f = 1;
			if(y > a[n].x)
			{
				cout << b << " ";
				continue;
			}
			else if(y < a[1].x)
			{
				cntr = 1;
				cntl = 0;
			}
			else
			{
				cntr = mid1(y);
				cntl = cntr - 1;				
			}
			while(r >= 0)
			{
				if(b < a[cntr].a and b < a[cntl].a)
				{
					break;
				}
				if(f == 1)
				{
					r -= (a[cntr].x - y);
					y = a[cntr].x;
					if(r >= 0)
					{
						if(b >= a[cntr].a)
						{
							b += a[cntr].a;
							cntr++;
						}
						else
						{
							f = 0;
						}
					}
				}
				else if(f == 0)
				{
					r -= (y - a[cntl].x);
					y = a[cntl].x;
					if(r >= 0)
					{
						if(b >= a[cntl].a)
						{
							b += a[cntl].a;
							cntl--;
						}
						else
						{
							f = 1;
						}
					}
				}
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
}
