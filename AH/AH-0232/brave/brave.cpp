#include <bits/stdc++.h>
using namespace std;

long long c,t,n,q,b,y,r;
long long a[500005] = {0},x[500005] = {0};
long long A[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	for (int e = 1;e <= t;e++)
	{
		cin >> n >> q;
		//long long gw[500005] = {0};
		for (int i = 1;i<=n;i++)
		{
			cin >> a[i];
			A[i] = a[i]; 
		}
		for (int i = 1;i <= n;i++)
		{
			cin >> x[i];
			//gw[x[i]] = i; 
		}
		for (int i = 1;i<=q;i++) 
		{
			cin >> b >> y >> r;
			long long yd = 1; 
			
			while (r--)
			{
				
				y += yd;
				for (int d = 1;d <= n;d++)
				{
					if (y == x[d])
					{
						if (b >= A[d])
						{
							b += A[d];
							
							A[d] = 0;
							
						}
						else
						{
							yd *= -1;
						}	
						break;
					}
				}
			}
			cout << b << " "; 
			for (int p = 1;p<=n;p++)
			{
				A[i] = a[i];
			}
		}
		cout << "\n";
	}
	return 0;
}
  
