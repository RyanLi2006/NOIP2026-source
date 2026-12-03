#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,b,y,r,mx,mn;
int a[100000005],x[100000005];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		for(int i = 1; i <= n; i++)
			cin >> x[i];
		while(q--)
		{
			int ad = 0;
			cin >> b >> y >> r;
			while(r > 0)
			{	
				if(ad % 2 == 0)
				{
					if(y < x[n])
					  mx = upper_bound(x,x+n,y)-x;
					else
					  mx = n;
					for(int i = mx; i <= n; i++)
					{
						if(b >= a[i])
						{
							if(r > 0)
							b += a[i];
							r -= x[i] - y;
							y = x[i];
							a[i]=0;
						}
						else
							{ad += 1;r -= x[i] - y;y=x[i];break;}
					}
				}
				
				else
				{
					mx = upper_bound(x,x+n,y)-x;
					mn = mx - 1;
					for(int i = mn; i > 0; i--)
					{
						if(b >= a[i])
						{
							if(r >0)
							b += a[i];
							r -= y - x[i];
							y = x[i];
							a[i]=0;
						}
						else
							{ad += 1;r -= y - x[i]; y=x[i];break;}
					}
				}		
			}
			cout << b <<" ";
		}
		cout <<"\n";
	}

	return 0;
}
