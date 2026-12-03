#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9 + 7;
int c,T,n,p,a[5005],b[5005];
signed main()
{
	cin >> c >> T;
	a[0]=1,a[1]=1;
	for (int i = 2;i <= 5005;i++)
	{
		a[i] = a[i-1]+a[i-2];
	}
	while (T--)
	{
		cin >> n >> p;
		for (int i = 1;i <= n;i++)
		{
			cin >> b[i];
		}
		int tot = n*n;
		int sum = 0;
		if (t%2==0)
		{
			int ind = 0;
			for (int i = 0;i <= tot / 2;i++)
			{
				int t = a[i];
				while (t > 0)
				{
					p = max(1LL,p*i);
					p = p % mod;
					t--;
				}
				sum += p;
				sum = sum % mod;
			}
			int ind = 0;
			for (int j = t;j >= tot / 2 + 1;j--)
			{
				
			}
		}
	}
} 
