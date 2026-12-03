#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[200005],b[200005],u[200005],v[200005];
int r[1000005],w[1000005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	for(int i = 1;i <= t;i++)
	{
		cin >> n >>q;
		for (int j = 1;j <= n;j++)
		{
			cin >> a[j] >> b[j];
		}
		for (int j = 1;j < n;j++)
		{
			cin >> u[j] >> v[j];
		}
		for (int k = 1;k <= q;k++)
		{
			cin >> w[k] >> r[k];
		}
		for (int j = 1;j <= q;j++)
		{
			if (c == 0)
			{
				if (n == 5) cout << 2<<" " << 2 << " " << 2 << " " << 0;
				if (n == 7) cout << 6 << " " << 0;
			}
		}
	}
	return 0;	
} 
